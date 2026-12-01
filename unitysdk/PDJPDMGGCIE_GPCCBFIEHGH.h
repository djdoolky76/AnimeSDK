#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define PDJPDMGGCIE_GPCCBFIEHGH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x8848C0)

inline static constexpr unsigned int PDJPDMGGCIE_GPCCBFIEHGH_TypeDefinitionIndex = 65698;

struct alignas(8) PDJPDMGGCIE_GPCCBFIEHGH
{
	::System::Single FBMODNJHCJP; // 0x10
	::Foundation::Coroutine::CoroutineHandle MFDIPFDPGBG; // 0x14
	::System::Action* NDKHEABPNJF; // 0x18

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJPDMGGCIE_GPCCBFIEHGH_OCBKAGJIFII_OFFSET))(this);
	}
};
