#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_GRAPHSWITCHENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD115530)
#define MIHOYO_HYG_GRAPHSWITCHENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD1156C0)
#define MIHOYO_HYG_GRAPHSWITCHENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD1152A0)
#define MIHOYO_HYG_GRAPHSWITCHENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD1151D0)
#define MIHOYO_HYG_GRAPHSWITCHENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xD115290)
#define MIHOYO_HYG_GRAPHSWITCHENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xD1151C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphSwitchEntry_TypeDefinitionIndex = 17333;

	class GraphSwitchEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHSWITCHENTRY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApply(::System::Object* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHSWITCHENTRY___IFIXBASEPROXY_ONAPPLY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHSWITCHENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHSWITCHENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHSWITCHENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHSWITCHENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}
	};
}
