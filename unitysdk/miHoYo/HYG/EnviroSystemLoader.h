#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG { class EnvironmentVolumeProfile; }

#define MIHOYO_HYG_ENVIROSYSTEMLOADER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD10C740)
#define MIHOYO_HYG_ENVIROSYSTEMLOADER_RELOADENVIROPROFILE_OFFSET UNITYSDK_OFFSET(0xD10C810)
#define MIHOYO_HYG_ENVIROSYSTEMLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD10CA00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroSystemLoader_TypeDefinitionIndex = 17311;

	class EnviroSystemLoader : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::EnvironmentVolumeProfile* enviroProfile; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSYSTEMLOADER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSYSTEMLOADER_AWAKE_OFFSET))(this);
		}

		::System::Void ReloadEnviroProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROSYSTEMLOADER_RELOADENVIROPROFILE_OFFSET))(this);
		}
	};
}
