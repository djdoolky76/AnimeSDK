#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_QUALITYFEATUREENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0x9F03C50)
#define MIHOYO_HYG_QUALITYFEATUREENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F03F20)
#define MIHOYO_HYG_QUALITYFEATUREENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0x9F03D00)
#define MIHOYO_HYG_QUALITYFEATUREENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9E9FE60)
#define MIHOYO_HYG_QUALITYFEATUREENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F03C70)
#define MIHOYO_HYG_QUALITYFEATUREENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0x9F03C60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureEntry_TypeDefinitionIndex = 23362;

	class QualityFeatureEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY__CTOR_1_OFFSET))(this, F58CEA64C57DCAE8);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
