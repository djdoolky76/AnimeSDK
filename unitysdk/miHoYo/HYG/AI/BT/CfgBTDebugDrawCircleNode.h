#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA01EAC0)
#define MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA01E920)
#define MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA01EA90)
#define MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA01EAB0)
#define MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA01EA80)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTDebugDrawCircleNode_TypeDefinitionIndex = 23703;

	class CfgBTDebugDrawCircleNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* Key; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* Center; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* Radius; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* Duration; // 0x78
		::UnityEngine::Color Color; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDEBUGDRAWCIRCLENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
