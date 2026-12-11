#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xA0D4C30)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xA0D52E0)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_GUID_OFFSET UNITYSDK_OFFSET(0xA0D5310)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xA0D4D80)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA0D5320)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0D4CD0)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_ONBROADCAST_OFFSET UNITYSDK_OFFSET(0xA0D4D90)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xA0D52F0)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_GUID_OFFSET UNITYSDK_OFFSET(0xA0D5300)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xA0D53B0)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA0D52D0)
#define MIHOYO_HYG_SCRIPTING_OUTEVENTPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D53A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutEventPort_TypeDefinitionIndex = 23790;

	class OutEventPort : public ::System::Object
	{
	public:
		::System::UInt32 _Guid_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x18
		::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* _Children_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_OWNER_OFFSET))(this);
		}

		::System::Void OnBroadcast(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A731FED910BE3B5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_ONBROADCAST_OFFSET))(this, A731FED910BE3B5B);
		}

		::System::Void set_Value(::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* get_Children()
		{
			return ((::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_CHILDREN_OFFSET))(this);
		}

		::System::Void set_Children(::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_CHILDREN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_GUID_OFFSET))(this);
		}

		::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_Value()
		{
			return ((::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEVENTPORT_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
