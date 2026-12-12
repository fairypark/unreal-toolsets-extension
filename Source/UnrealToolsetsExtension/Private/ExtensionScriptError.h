#pragma once

#include "Kismet/KismetSystemLibrary.h"
#include "UObject/Stack.h"

namespace UnrealToolsetsExtension
{
	inline void RaiseError(const TCHAR* Code, const FString& Detail)
	{
		// RaiseScriptError requires a script frame. Native callers still need the
		// stable failure code, but paths and other request details stay out of logs.
		if (FFrame::GetThreadLocalTopStackFrame() == nullptr)
		{
			UE_LOG(LogScript, Warning, TEXT("[%s]"), Code);
			return;
		}
		UKismetSystemLibrary::RaiseScriptError(
			FString::Printf(TEXT("[%s] %s"), Code, *Detail));
	}
}
