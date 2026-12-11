#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CriWare/CriAtomExAcfDebug_GlobalAisacInfo.h"

#define CRIWARE_CRIATOMEXACFDEBUG_GLOBALAISACINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0xD9192B0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcfDebug_GlobalAisacInfoForMarshaling_TypeDefinitionIndex = 57376;

	struct alignas(4) CriAtomExAcfDebug_GlobalAisacInfoForMarshaling
	{
		::System::IntPtr namePtr; // 0x10
		::System::UInt16 index; // 0x18
		::System::UInt16 numGraphs; // 0x1A
		::System::UInt32 type; // 0x1C
		::System::Single randomRange; // 0x20
		::System::UInt16 controlId; // 0x24
		::System::UInt16 dummy; // 0x26

		::System::Void Convert(::CriWare::CriAtomExAcfDebug_GlobalAisacInfo& EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExAcfDebug_GlobalAisacInfo&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACFDEBUG_GLOBALAISACINFOFORMARSHALING_CONVERT_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
