#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_LANGUAGEENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xD02E440)
#define MIHOYO_HYG_LANGUAGEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD02E130)
#define MIHOYO_HYG_LANGUAGEENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xD02D950)
#define MIHOYO_HYG_LANGUAGEENTRY_INTERAPPLY_OFFSET UNITYSDK_OFFSET(0xD02DE30)
#define MIHOYO_HYG_LANGUAGEENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD02E2C0)
#define MIHOYO_HYG_LANGUAGEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD02DD70)
#define MIHOYO_HYG_LANGUAGEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD02E3D0)
#define MIHOYO_HYG_LANGUAGEENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xD02E3C0)
#define MIHOYO_HYG_LANGUAGEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD02DD60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LanguageEntry_TypeDefinitionIndex = 1773;

	class LanguageEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InterApply(::System::Int32 B30A5DFE3D8C2B3B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_INTERAPPLY_OFFSET))(this, B30A5DFE3D8C2B3B);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}
	};
}
