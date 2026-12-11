#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AF11B0BAD486C234.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/System/ValueTuple_2.h"

class E942759118A14174;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x9FC96E0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_CALLONOBSERVED_OFFSET UNITYSDK_OFFSET(0x9FC9870)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0x9FC97C0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x9FC9BE0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_GET_ONOBSERVED_OFFSET UNITYSDK_OFFSET(0x9FC97B0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x9FC96C0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_MAKEDIC_OFFSET UNITYSDK_OFFSET(0x9FC9970)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_SETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x9FC9610)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_SET_ONOBSERVED_OFFSET UNITYSDK_OFFSET(0x9FC97A0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x9FC96D0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0x9FC9960)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendlyActTriggerObserver_TypeDefinitionIndex = 23554;

	class FriendlyActTriggerObserver : public ::System::Object
	{
	public:
		::E942759118A14174* _logicComponent; // 0x10
		::System::Action_1<::AF11B0BAD486C234>* _OnObserved_k__BackingField; // 0x18
		::miHoYo::HYG::Entities::Entity _Owner_k__BackingField; // 0x20
		::System::Boolean _isActive; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER__CTOR_OFFSET))(this);
		}

		::System::Void SetComponent(::E942759118A14174* A4E19B3412321971)
		{
			return ((::System::Void(*)(::PVOID, ::E942759118A14174*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_SETCOMPONENT_OFFSET))(this, A4E19B3412321971);
		}

		::miHoYo::HYG::Entities::Entity get_Owner()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_Owner(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Activate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_ACTIVATE_OFFSET))(this);
		}

		::System::Void set_OnObserved(::System::Action_1<::AF11B0BAD486C234>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::AF11B0BAD486C234>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_SET_ONOBSERVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::AF11B0BAD486C234>* get_OnObserved()
		{
			return ((::System::Action_1<::AF11B0BAD486C234>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_GET_ONOBSERVED_OFFSET))(this);
		}

		::System::Void Deactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_DEACTIVATE_OFFSET))(this);
		}

		::System::Void CallOnObserved(::AF11B0BAD486C234& EF3CEE56F4147F7A)
		{
			return ((::System::Void(*)(::PVOID, ::AF11B0BAD486C234&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_CALLONOBSERVED_OFFSET))(this, EF3CEE56F4147F7A);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* MakeDic(::Il2CppArray<::System::ValueTuple_2<::System::Object*, ::System::Object*>>* B16B01AD73B7A9C7)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::Il2CppArray<::System::ValueTuple_2<::System::Object*, ::System::Object*>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_MAKEDIC_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGEROBSERVER_GET_ISACTIVE_OFFSET))(this);
		}
	};
}
