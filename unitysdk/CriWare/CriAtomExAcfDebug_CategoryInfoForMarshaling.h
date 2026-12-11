#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CriWare/CriAtomExAcfDebug_CategoryInfo.h"

#define CRIWARE_CRIATOMEXACFDEBUG_CATEGORYINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0xD9190C0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcfDebug_CategoryInfoForMarshaling_TypeDefinitionIndex = 57373;

	struct alignas(4) CriAtomExAcfDebug_CategoryInfoForMarshaling
	{
		::System::UInt32 groupNo; // 0x10
		::System::UInt32 id; // 0x14
		::System::IntPtr namePtr; // 0x18
		::System::UInt32 numCueLimits; // 0x20
		::System::Single volume; // 0x24

		::System::Void Convert(::CriWare::CriAtomExAcfDebug_CategoryInfo& EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExAcfDebug_CategoryInfo&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXACFDEBUG_CATEGORYINFOFORMARSHALING_CONVERT_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
