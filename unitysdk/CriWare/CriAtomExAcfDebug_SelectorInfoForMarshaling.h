#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CriWare/CriAtomExAcfDebug_SelectorInfo.h"

#define CRIWARE_CRIATOMEXACFDEBUG_SELECTORINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0xD919560)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcfDebug_SelectorInfoForMarshaling_TypeDefinitionIndex = 57377;

	struct alignas(4) CriAtomExAcfDebug_SelectorInfoForMarshaling
	{
		::System::IntPtr namePtr; // 0x10
		::System::UInt16 index; // 0x18
		::System::UInt16 numLabels; // 0x1A
		::System::UInt16 globalLabelIndex; // 0x1C

		::System::Void Convert(::CriWare::CriAtomExAcfDebug_SelectorInfo& EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExAcfDebug_SelectorInfo&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACFDEBUG_SELECTORINFOFORMARSHALING_CONVERT_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
