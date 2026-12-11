#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_DORESETPOSTUREIFNEEDED_OFFSET UNITYSDK_OFFSET(0xA064860)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_DOUNEQUIPIFNEEDED_OFFSET UNITYSDK_OFFSET(0xA0645C0)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0639A0)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_INVOKE_OFFSET UNITYSDK_OFFSET(0xA063BC0)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_ONACTORFINISHED_OFFSET UNITYSDK_OFFSET(0xA063AE0)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_PROCESSSINGLEACTOR_OFFSET UNITYSDK_OFFSET(0xA063F70)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY__CTOR_OFFSET UNITYSDK_OFFSET(0xA064410)
#define MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA063AD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ActorStandby_TypeDefinitionIndex = 2461;

	class ActorStandby : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* actorNames; // 0x20
		::System::Boolean stopBehavior; // 0x28
		::System::Boolean resetPosture; // 0x29
		::System::Boolean unequipTool; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Single timeout; // 0x2C
		::System::Int32 _totalCount; // 0x30
		::System::Int32 _finishedCount; // 0x34
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _timedOutActors; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnActorFinished(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_ONACTORFINISHED_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void DoUnequipIfNeeded(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_DOUNEQUIPIFNEEDED_OFFSET))(this, B8D7E741561234D3, B3D271288425E9AB);
		}

		::System::Void ProcessSingleActor(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_PROCESSSINGLEACTOR_OFFSET))(this, B8D7E741561234D3, B3D271288425E9AB);
		}

		::System::Void DoResetPostureIfNeeded(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Int32 FB574B075DC27931, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORSTANDBY_DORESETPOSTUREIFNEEDED_OFFSET))(this, B8D7E741561234D3, FB574B075DC27931, B3D271288425E9AB);
		}
	};
}
