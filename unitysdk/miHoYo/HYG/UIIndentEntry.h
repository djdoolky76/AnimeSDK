#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_UIINDENTENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9886C80)
#define MIHOYO_HYG_UIINDENTENTRY_INTERAPPLY_OFFSET UNITYSDK_OFFSET(0x9886AD0)
#define MIHOYO_HYG_UIINDENTENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0x9886EA0)
#define MIHOYO_HYG_UIINDENTENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0x9886BB0)
#define MIHOYO_HYG_UIINDENTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9886E10)
#define MIHOYO_HYG_UIINDENTENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0x9886C70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UIIndentEntry_TypeDefinitionIndex = 21935;

	class UIIndentEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIINDENTENTRY__CTOR_OFFSET))(this);
		}

		::System::Void InterApply(::System::Int32 F26CB44AD279BE77)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIINDENTENTRY_INTERAPPLY_OFFSET))(this, F26CB44AD279BE77);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIINDENTENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIINDENTENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIINDENTENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIINDENTENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
