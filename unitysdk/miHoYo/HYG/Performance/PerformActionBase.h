#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B26E926DE32D1AF0;
namespace System { class Action; }
namespace System { class Delegate; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_AUTOREGISTER_OFFSET UNITYSDK_OFFSET(0xAE46D40)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GETENTITY_OFFSET UNITYSDK_OFFSET(0xAE46F20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xAE47120)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0xAE46FF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_MANAGERINS_OFFSET UNITYSDK_OFFSET(0xAE470F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_NODE_OFFSET UNITYSDK_OFFSET(0xAE473A0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADF91C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_ONINTERRUPT_OFFSET UNITYSDK_OFFSET(0xAE46E80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xAE46CA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_SET_NODE_OFFSET UNITYSDK_OFFSET(0xAE47010)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_TRYGETACTOR_OFFSET UNITYSDK_OFFSET(0xAE46AE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_TRYGETENTITY_OFFSET UNITYSDK_OFFSET(0xAE47020)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_TRYGETTRIGGER_OFFSET UNITYSDK_OFFSET(0xAE46BC0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_UNREGISTERALL_OFFSET UNITYSDK_OFFSET(0xAE47180)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xADF9490)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformActionBase_TypeDefinitionIndex = 5422;

	class PerformActionBase : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Delegate*>* eventDic; // 0x10
		::B26E926DE32D1AF0* _Node_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetActor(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_TRYGETACTOR_OFFSET))(this, A4976DFCF4542F84, B8D7E741561234D3);
		}

		::System::Boolean TryGetTrigger(::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_TRYGETTRIGGER_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void AutoRegister(::System::Int32 A210498986E40605, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_AUTOREGISTER_OFFSET))(this, A210498986E40605, B3D271288425E9AB);
		}

		::System::Void OnInterrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_ONINTERRUPT_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GETENTITY_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::Performance::PerformanceGraphInstance* get_Graph()
		{
			return ((::miHoYo::HYG::Performance::PerformanceGraphInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_GRAPH_OFFSET))(this);
		}

		::System::Void set_Node(::B26E926DE32D1AF0* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::B26E926DE32D1AF0*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_SET_NODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetEntity(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_TRYGETENTITY_OFFSET))(this, FACD45542242DFC4, EE32B1CCBFAD5A5B);
		}

		::miHoYo::HYG::Performance::PerformanceManager* get_ManagerIns()
		{
			return ((::miHoYo::HYG::Performance::PerformanceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_MANAGERINS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void UnregisterAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_UNREGISTERALL_OFFSET))(this);
		}

		::B26E926DE32D1AF0* get_Node()
		{
			return ((::B26E926DE32D1AF0*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONBASE_GET_NODE_OFFSET))(this);
		}
	};
}
