#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_SWAPABBUTTONENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD29210)
#define MIHOYO_HYG_SWAPABBUTTONENTRY_INTERAPPLY_OFFSET UNITYSDK_OFFSET(0xAD29030)
#define MIHOYO_HYG_SWAPABBUTTONENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAD28F30)
#define MIHOYO_HYG_SWAPABBUTTONENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xAD293A0)
#define MIHOYO_HYG_SWAPABBUTTONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAD29180)
#define MIHOYO_HYG_SWAPABBUTTONENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xAD29460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SwapABButtonEntry_TypeDefinitionIndex = 4989;

	class SwapABButtonEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWAPABBUTTONENTRY__CTOR_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWAPABBUTTONENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWAPABBUTTONENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWAPABBUTTONENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWAPABBUTTONENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void InterApply(::System::Boolean B9DFFDF1CF9F9FD0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWAPABBUTTONENTRY_INTERAPPLY_OFFSET))(this, B9DFFDF1CF9F9FD0);
		}
	};
}
