#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }

#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB2965B0)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xB296210)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_ONMAPCLOSED_OFFSET UNITYSDK_OFFSET(0xB296220)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB296420)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xB296200)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB2960A0)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xB296580)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS___IFIXBASEPROXY_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB296590)
#define MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS___IFIXBASEPROXY_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB2965A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int OpenMapUIParams_TypeDefinitionIndex = 6919;

	class OpenMapUIParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _Owner_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_UNREGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void set_Owner(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::Entity get_Owner()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_GET_OWNER_OFFSET))(this);
		}

		::System::Void OnMapClosed(::System::Object* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_ONMAPCLOSED_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Void RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS___IFIXBASEPROXY_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS___IFIXBASEPROXY_UNREGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OPENMAPUIPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
