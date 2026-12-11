#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ReDirectTreeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTree; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x9C79D60)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GETPATHHASH_OFFSET UNITYSDK_OFFSET(0x9C79C70)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GETREDIRECTTREE_1_OFFSET UNITYSDK_OFFSET(0x9C79B90)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GETREDIRECTTREE_OFFSET UNITYSDK_OFFSET(0x9C796C0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0x9C79D50)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GET_NAME_OFFSET UNITYSDK_OFFSET(0x9C79C50)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C79550)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_LOADBEHAVIOURTREEGRAPH_OFFSET UNITYSDK_OFFSET(0x9C79AB0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x9C79B60)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C79C40)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTreeGraph_TypeDefinitionIndex = 22668;

	class BehaviourTreeGraph
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x58
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::ReDirectTreeData>* redirectData; // 0x60
		::System::Boolean _hasCachedPathHash; // 0x68
		::System::Byte _padding0[0x3];
		::System::Int32 _cachedPathHash; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* GetReDirectTree(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::DataSharing::BbVarParams*& B2ABD5C2DCFFEC69)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BbVarParams*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GETREDIRECTTREE_OFFSET))(this, A798D77589A1327C, B2ABD5C2DCFFEC69);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* GetReDirectTree_1(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GETREDIRECTTREE_1_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GET_NAME_OFFSET))(this);
		}

		::System::Int32 GetPathHash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GETPATHHASH_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		static ::miHoYo::HYG::AI::BT::BehaviourTreeGraph* LoadBehaviourTreeGraph(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_LOADBEHAVIOURTREEGRAPH_OFFSET))(F3750C4E81B54C2E);
		}

		::miHoYo::HYG::AI::BT::BehaviourTree* CreateRuntime(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTree*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEGRAPH_CREATERUNTIME_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
