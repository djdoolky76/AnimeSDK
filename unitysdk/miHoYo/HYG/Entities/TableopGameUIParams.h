#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB86DC80)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_GET_ONRABBITTABLETOPMAINPAGECLOSED_OFFSET UNITYSDK_OFFSET(0xB86E1B0)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xB86E220)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_ONRABBITTABLETOPMAINPAGECLOSEDIMPL_OFFSET UNITYSDK_OFFSET(0xB86E3A0)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB86E250)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xB86E230)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB86E060)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xB86DC70)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS___IFIXBASEPROXY_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB86E050)
#define MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS___IFIXBASEPROXY_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xB86E240)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TableopGameUIParams_TypeDefinitionIndex = 9154;

	class TableopGameUIParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Action_1<::System::Object*>* _onRabbitTabletopMainPageClosed; // 0x28
		::System::UInt64 _tabletopHostGuid; // 0x30
		::miHoYo::HYG::Entities::Entity _Owner_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_EXECUTE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS___IFIXBASEPROXY_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_UNREGISTERLISTENERS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_Owner()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_GET_OWNER_OFFSET))(this);
		}

		::System::Action_1<::System::Object*>* get_OnRabbitTabletopMainPageClosed()
		{
			return ((::System::Action_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_GET_ONRABBITTABLETOPMAINPAGECLOSED_OFFSET))(this);
		}

		::System::Void set_Owner(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS___IFIXBASEPROXY_UNREGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void OnRabbitTabletopMainPageClosedImpl(::System::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLEOPGAMEUIPARAMS_ONRABBITTABLETOPMAINPAGECLOSEDIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
