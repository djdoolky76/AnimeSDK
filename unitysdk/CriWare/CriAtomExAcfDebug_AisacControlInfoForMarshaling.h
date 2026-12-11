#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CriWare/CriAtomExAcfDebug_AisacControlInfo.h"

#define CRIWARE_CRIATOMEXACFDEBUG_AISACCONTROLINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0xD919D30)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcfDebug_AisacControlInfoForMarshaling_TypeDefinitionIndex = 57375;

	struct alignas(4) CriAtomExAcfDebug_AisacControlInfoForMarshaling
	{
		::System::IntPtr namePtr; // 0x10
		::System::UInt32 id; // 0x18

		::System::Void Convert(::CriWare::CriAtomExAcfDebug_AisacControlInfo& EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExAcfDebug_AisacControlInfo&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACFDEBUG_AISACCONTROLINFOFORMARSHALING_CONVERT_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
