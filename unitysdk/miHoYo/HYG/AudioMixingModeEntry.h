#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/miHoYo/HYG/EAudioMixingMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_APPLYCURRENTMODE_OFFSET UNITYSDK_OFFSET(0xD10F200)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_APPLYMIXINGMODE_OFFSET UNITYSDK_OFFSET(0xD10EEC0)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xD10F1F0)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD10F060)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD10EB30)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD10ED10)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD10EC50)
#define MIHOYO_HYG_AUDIOMIXINGMODEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD10F400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioMixingModeEntry_TypeDefinitionIndex = 17321;

	class AudioMixingModeEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}

		static ::System::Void ApplyMixingMode(::miHoYo::HYG::EAudioMixingMode B039AF93C53BD366)
		{
			return ((::System::Void(*)(::miHoYo::HYG::EAudioMixingMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_APPLYMIXINGMODE_OFFSET))(B039AF93C53BD366);
		}

		static ::System::Void ApplyCurrentMode()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY_APPLYCURRENTMODE_OFFSET))();
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOMIXINGMODEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
