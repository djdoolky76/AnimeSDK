#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceNode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_BINDGRAPHINSTANCE_OFFSET UNITYSDK_OFFSET(0xB327240)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GETCFG_OFFSET UNITYSDK_OFFSET(0xB3271A0)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GETENTITY_OFFSET UNITYSDK_OFFSET(0xB3273F0)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xB327150)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0xB3272F0)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GET_MANAGERINS_OFFSET UNITYSDK_OFFSET(0xB327000)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_ONAFTERFINISH_OFFSET UNITYSDK_OFFSET(0xB326D50)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_ONBACK_OFFSET UNITYSDK_OFFSET(0xB326C60)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_ONENTER_OFFSET UNITYSDK_OFFSET(0xB327310)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0xB326C30)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_TRYGETENTITY_OFFSET UNITYSDK_OFFSET(0xB327020)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB326D40)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE___IFIXBASEPROXY_ONAFTERFINISH_OFFSET UNITYSDK_OFFSET(0xB327300)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE___IFIXBASEPROXY_ONBACK_OFFSET UNITYSDK_OFFSET(0xB326C40)
#define MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE___IFIXBASEPROXY_ONENTER_OFFSET UNITYSDK_OFFSET(0xB326C50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int RuntimePerformNode_TypeDefinitionIndex = 7171;

	class RuntimePerformNode : public ::miHoYo::HYG::Performance::PerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::PerformanceGraphInstance* _Graph_k__BackingField; // 0x28
		::miHoYo::HYG::Performance::CfgPerformanceNode* _cfg; // 0x30
		::System::Boolean _isBack; // 0x38

		::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE__CTOR_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void set_Graph(::miHoYo::HYG::Performance::PerformanceGraphInstance* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraphInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_SET_GRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE___IFIXBASEPROXY_ONBACK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE___IFIXBASEPROXY_ONENTER_OFFSET))(this);
		}

		::System::Void OnBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_ONBACK_OFFSET))(this);
		}

		::System::Void OnAfterFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_ONAFTERFINISH_OFFSET))(this);
		}

		::System::Boolean TryGetEntity(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_TRYGETENTITY_OFFSET))(this, FACD45542242DFC4, EE32B1CCBFAD5A5B);
		}

		::miHoYo::HYG::Performance::CfgPerformanceNode* GetCfg()
		{
			return ((::miHoYo::HYG::Performance::CfgPerformanceNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GETCFG_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void BindGraphInstance(::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceGraphInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_BINDGRAPHINSTANCE_OFFSET))(this, B9480CA17D5C4EE5);
		}

		::miHoYo::HYG::Performance::PerformanceGraphInstance* get_Graph()
		{
			return ((::miHoYo::HYG::Performance::PerformanceGraphInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GET_GRAPH_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PerformanceManager* get_ManagerIns()
		{
			return ((::miHoYo::HYG::Performance::PerformanceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GET_MANAGERINS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnAfterFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE___IFIXBASEPROXY_ONAFTERFINISH_OFFSET))(this);
		}

		::System::Void OnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_ONENTER_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RUNTIMEPERFORMNODE_GETENTITY_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
