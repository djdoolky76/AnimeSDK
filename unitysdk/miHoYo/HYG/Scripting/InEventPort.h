#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xB7312C0)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_GUID_OFFSET UNITYSDK_OFFSET(0xB731290)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xB7312B0)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xB731270)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xB7311F0)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB731370)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_ONBROADCAST_OFFSET UNITYSDK_OFFSET(0xB731140)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_GUID_OFFSET UNITYSDK_OFFSET(0xB7312A0)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xB731430)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_PARENT_OFFSET UNITYSDK_OFFSET(0xB731360)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB731280)
#define MIHOYO_HYG_SCRIPTING_INEVENTPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xB731420)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InEventPort_TypeDefinitionIndex = 8610;

	class InEventPort : public ::System::Object
	{
	public:
		::System::UInt32 _Guid_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x18
		::AC21C7896C12C352* _Parent_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT__CTOR_OFFSET))(this);
		}

		::System::Void OnBroadcast(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A731FED910BE3B5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_ONBROADCAST_OFFSET))(this, A731FED910BE3B5B);
		}

		::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_Value()
		{
			return ((::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_VALUE_OFFSET))(this);
		}

		::AC21C7896C12C352* get_Parent()
		{
			return ((::AC21C7896C12C352*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_PARENT_OFFSET))(this);
		}

		::System::Void set_Value(::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_GET_OWNER_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_CLONE_OFFSET))(this);
		}

		::System::Void set_Parent(::AC21C7896C12C352* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::AC21C7896C12C352*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_PARENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEVENTPORT_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
