#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireMode.h"
#include "unitysdk/System/Object.h"

namespace NapFire { class NapFireQualityProfile; }

#define NAPFIRE_NAPFIRESETTINGS_GET_EFFECTIVEGRIDRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1D733530)
#define NAPFIRE_NAPFIRESETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1D751940)

namespace NapFire
{
	inline static constexpr unsigned int NapFireSettings_TypeDefinitionIndex = 18155;

	class NapFireSettings : public ::System::Object
	{
	public:
		::NapFire::NapFireQualityProfile* Managed; // 0x10
		::NapFire::NapFireMode Mode; // 0x18
		::System::Int32 GridResolution; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESETTINGS__CTOR_OFFSET))(this);
		}

		::System::Int32 get_EffectiveGridResolution()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESETTINGS_GET_EFFECTIVEGRIDRESOLUTION_OFFSET))(this);
		}
	};
}
