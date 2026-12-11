#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_CREATE_OFFSET UNITYSDK_OFFSET(0xC4F9490)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_DESTROY_OFFSET UNITYSDK_OFFSET(0xC4F96E0)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_DISABLE_OFFSET UNITYSDK_OFFSET(0xC4F9860)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_ENABLE_OFFSET UNITYSDK_OFFSET(0xC4F9310)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xC4F9480)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_ONTICK_OFFSET UNITYSDK_OFFSET(0xC4F93E0)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xC4F9610)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL_TICK_OFFSET UNITYSDK_OFFSET(0xC4F9620)
#define MIHOYO_HYG_WORLDEDIT_EDITCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xC4F9300)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EditCtrl_TypeDefinitionIndex = 1337;

	class EditCtrl : public ::System::Object
	{
	public:
		::System::Boolean _enabled_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL__CTOR_OFFSET))(this);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_ENABLE_OFFSET))(this);
		}

		::System::Void OnTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_ONTICK_OFFSET))(this);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_GET_ENABLED_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_CREATE_OFFSET))(this);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_TICK_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_DESTROY_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_EDITCTRL_DISABLE_OFFSET))(this);
		}
	};
}
