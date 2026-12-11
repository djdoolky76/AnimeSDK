#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CriWare/CriAtomExAcfDebug_SelectorLabelInfo.h"

#define CRIWARE_CRIATOMEXACFDEBUG_SELECTORLABELINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0xD919700)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcfDebug_SelectorLabelInfoForMarshaling_TypeDefinitionIndex = 57378;

	struct alignas(4) CriAtomExAcfDebug_SelectorLabelInfoForMarshaling
	{
		::System::IntPtr selectorNamePtr; // 0x10
		::System::IntPtr labelNamePtr; // 0x18

		::System::Void Convert(::CriWare::CriAtomExAcfDebug_SelectorLabelInfo& EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExAcfDebug_SelectorLabelInfo&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACFDEBUG_SELECTORLABELINFOFORMARSHALING_CONVERT_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
