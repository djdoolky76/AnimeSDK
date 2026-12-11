#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LookForwardMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_GET_LERPTIME_OFFSET UNITYSDK_OFFSET(0xAA3A740)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_GET_TARGETPOSGETTER_OFFSET UNITYSDK_OFFSET(0xAA3A760)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA3A4A0)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAA3A5F0)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA3A750)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA3A490)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAA3A730)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTLookForwardToPositionNode_TypeDefinitionIndex = 3810;

	class CfgBTLookForwardToPositionNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::AI::BT::LookForwardMode _lookForwardMode; // 0x60
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPosGetter; // 0x68
		::System::Single _lerpTime; // 0x70
		::System::Boolean useLerpSpeed; // 0x74
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* lerpSpeedGetter; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single get_LerpTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_GET_LERPTIME_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* get_TargetPosGetter()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKFORWARDTOPOSITIONNODE_GET_TARGETPOSGETTER_OFFSET))(this);
		}
	};
}
