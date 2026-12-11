#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xAA51E80)
#define MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xAA51EA0)
#define MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT_RESET_OFFSET UNITYSDK_OFFSET(0xAA52030)
#define MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_ONINIT_OFFSET UNITYSDK_OFFSET(0xAA16710)
#define MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_ONRESET_OFFSET UNITYSDK_OFFSET(0xAA16480)
#define MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_RESETINTERNAL_OFFSET UNITYSDK_OFFSET(0xAA51F70)
#define MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xAA51E90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ManagedComponent_TypeDefinitionIndex = 3851;

	class ManagedComponent : public ::System::Object
	{
	public:
		::System::Boolean _isInitialized; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_ONINIT_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_Entities_IManagedComponent_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT_INIT_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_ONRESET_OFFSET))(this);
		}

		::System::Void ResetInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_RESETINTERNAL_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_Entities_IManagedComponent_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MANAGEDCOMPONENT_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT_RESET_OFFSET))(this);
		}
	};
}
