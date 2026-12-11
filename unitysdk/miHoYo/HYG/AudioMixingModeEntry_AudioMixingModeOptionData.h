#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"
#include "unitysdk/miHoYo/HYG/EAudioMixingMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { template <typename T> class OverrideEnumParameter_1; }

#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD10F4F0)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xD10F410)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD10F5F0)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD10F660)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xD10F650)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioMixingModeEntry_AudioMixingModeOptionData_TypeDefinitionIndex = 17319;

	class AudioMixingModeEntry_AudioMixingModeOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideEnumParameter_1<::miHoYo::HYG::EAudioMixingMode>* mixingMode; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_TryGetStableId(::System::Int32& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_AUDIOMIXINGMODEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
