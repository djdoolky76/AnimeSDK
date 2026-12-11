#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_CFGBTLOGNODE_GET_ISLOGERROR_OFFSET UNITYSDK_OFFSET(0xCBE6A80)
#define MIHOYO_HYG_AI_BT_CFGBTLOGNODE_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xCBE6A70)
#define MIHOYO_HYG_AI_BT_CFGBTLOGNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBE6A90)
#define MIHOYO_HYG_AI_BT_CFGBTLOGNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xCBE6BD0)
#define MIHOYO_HYG_AI_BT_CFGBTLOGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE6A50)
#define MIHOYO_HYG_AI_BT_CFGBTLOGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBE6A60)
#define MIHOYO_HYG_AI_BT_CFGBTLOGNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xCBE6BC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTLogNode_TypeDefinitionIndex = 15654;

	class CfgBTLogNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::String* _text; // 0x60
		::System::Boolean _isLogError; // 0x68
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar* customMsg; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOGNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOGNODE_GET_TEXT_OFFSET))(this);
		}

		::System::Boolean get_IsLogError()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOGNODE_GET_ISLOGERROR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOGNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOGNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLOGNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
