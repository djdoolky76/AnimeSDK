#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_KEYREMAPPINGENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0FF570)
#define MIHOYO_HYG_KEYREMAPPINGENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xB0FF320)
#define MIHOYO_HYG_KEYREMAPPINGENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xB0FF3C0)
#define MIHOYO_HYG_KEYREMAPPINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FF470)
#define MIHOYO_HYG_KEYREMAPPINGENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xB0FF310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int KeyRemappingEntry_TypeDefinitionIndex = 6339;

	class KeyRemappingEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
