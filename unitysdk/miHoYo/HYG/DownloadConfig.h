#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace MiHoYo::Sophon { class Downloader_Config; }

#define MIHOYO_HYG_DOWNLOADCONFIG_BEE3C281D241D09C_OFFSET UNITYSDK_OFFSET(0xC103860)
#define MIHOYO_HYG_DOWNLOADCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC103D90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DownloadConfig_TypeDefinitionIndex = 11566;

	class DownloadConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::MiHoYo::Sophon::Downloader_Config* sophonConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOADCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void BEE3C281D241D09C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOADCONFIG_BEE3C281D241D09C_OFFSET))(this);
		}
	};
}
