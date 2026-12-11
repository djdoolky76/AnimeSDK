#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SliderEntryDisplay.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AUDIOVOLUMEENTRY_AUDIOVOLUMEENTRYDISPLAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE08450)
#define MIHOYO_HYG_AUDIOVOLUMEENTRY_AUDIOVOLUMEENTRYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAE08440)
#define MIHOYO_HYG_AUDIOVOLUMEENTRY_AUDIOVOLUMEENTRYDISPLAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE08510)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioVolumeEntry_AudioVolumeEntryDisplay_TypeDefinitionIndex = 5302;

	class AudioVolumeEntry_AudioVolumeEntryDisplay : public ::miHoYo::HYG::SliderEntryDisplay
	{
	public:
		::System::UInt32 rtpc; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOVOLUMEENTRY_AUDIOVOLUMEENTRYDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOVOLUMEENTRY_AUDIOVOLUMEENTRYDISPLAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOVOLUMEENTRY_AUDIOVOLUMEENTRYDISPLAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
