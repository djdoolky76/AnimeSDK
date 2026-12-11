#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_COOKPERFORMANCECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x865AD50)
#define MIHOYO_HYG_COOKPERFORMANCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x865AE60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookPerformanceConfig_TypeDefinitionIndex = 337;

	class CookPerformanceConfig : public ::System::Object
	{
	public:
		::System::UInt64 exploreSuccessPerformanceId; // 0x10
		::System::UInt64 exploreFailurePerformanceId; // 0x18
		::System::UInt64 normalCookNormalPerformanceId; // 0x20
		::System::UInt64 normalCookFailPerformanceId; // 0x28
		::System::UInt64 normalCookAdvancePerformanceId; // 0x30
		::System::UInt64 normalCookUltimatePerformanceId; // 0x38
		::System::UInt64 normalCookFullProficiencyPerformanceId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKPERFORMANCECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKPERFORMANCECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
