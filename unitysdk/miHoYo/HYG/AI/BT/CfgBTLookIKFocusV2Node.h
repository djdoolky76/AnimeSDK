#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LookIKFocusType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x982FB20)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x982FCA0)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x982FAE0)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x982FAD0)
#define MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x982FC90)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTLookIKFocusV2Node_TypeDefinitionIndex = 21762;

	class CfgBTLookIKFocusV2Node : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::AI::BT::LookIKFocusType focusMode; // 0x60
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* lookAtTarget; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* targetPosition; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2>* targetRotationAngles; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* keepUpdateTarget; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOOKIKFOCUSV2NODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
