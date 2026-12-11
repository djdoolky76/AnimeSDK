#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SSParticipantStruct.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E4BD50)
#define MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9E4BC00)
#define MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E4BB40)
#define MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E4BBF0)
#define MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x9E4BBE0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTTriggerWorldIncidentNode_TypeDefinitionIndex = 23166;

	class CfgBTTriggerWorldIncidentNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::String* incidentName; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::SSParticipantStruct>* participantStructs; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* gameSceneId; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* gameSceneInstanceId; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* position; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRIGGERWORLDINCIDENTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
