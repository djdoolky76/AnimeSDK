#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/StateMachineLifecyclePhase.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBB70FE0)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBB710E0)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBB719C0)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBB717C0)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBB70EA0)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB712F0)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xBB71500)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB712E0)
#define MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB719B0)

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int GetStateMachineFurnitureTransitionEventDataNode_TypeDefinitionIndex = 10076;

	class GetStateMachineFurnitureTransitionEventDataNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataTargetStateHash; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataSourceStateHash; // 0x30
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataIsCascade; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataCurrentStateIndex; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::EntityInteract::StateMachineLifecyclePhase>* outDataPhase; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataTargetStateIndex; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::UnityEngine::Hash128>* outDataDefinitionHash; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataSourceStateIndex; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::UnityEngine::Hash128>* outDataTransitionId; // 0x68
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*>* inDataCustomEventData; // 0x70
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* outDataCurrentStateHash; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYINTERACT_GETSTATEMACHINEFURNITURETRANSITIONEVENTDATANODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
