#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_GET_ACTORNAME_OFFSET UNITYSDK_OFFSET(0xB3ECC20)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_GET_ACTOR_OFFSET UNITYSDK_OFFSET(0xB3ECC30)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3ECC40)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_INIT_OFFSET UNITYSDK_OFFSET(0xB3ECE10)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_REINIT_OFFSET UNITYSDK_OFFSET(0xB3ECD40)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_SET_ACTORNAME_OFFSET UNITYSDK_OFFSET(0xB3ECC10)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_SET_ACTOR_OFFSET UNITYSDK_OFFSET(0xB3ECEE0)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3ECC00)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3ECBD0)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB3ECBE0)
#define MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE___IFIXBASEPROXY_REINIT_OFFSET UNITYSDK_OFFSET(0xB3ECBF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTActorTrackBase_TypeDefinitionIndex = 7449;

	class PTActorTrackBase : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::String* _ActorName_k__BackingField; // 0x50
		::miHoYo::HYG::Entities::Entity _Actor_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Reinit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE___IFIXBASEPROXY_REINIT_OFFSET))(this);
		}

		::System::Void set_ActorName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_SET_ACTORNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ActorName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_GET_ACTORNAME_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_Actor()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_GET_ACTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Reinit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_REINIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_INIT_OFFSET))(this);
		}

		::System::Void set_Actor(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTACTORTRACKBASE_SET_ACTOR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
