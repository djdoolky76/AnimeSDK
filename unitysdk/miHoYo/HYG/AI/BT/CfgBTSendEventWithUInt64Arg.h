#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_GET_ARGS_OFFSET UNITYSDK_OFFSET(0xC809DC0)
#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xC809F20)
#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_GET_TOOBJECT_OFFSET UNITYSDK_OFFSET(0xC809F10)
#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC809C80)
#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC809DE0)
#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG__CTOR_OFFSET UNITYSDK_OFFSET(0xC809DA0)
#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC809DD0)
#define MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC809DB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSendEventWithUInt64Arg_TypeDefinitionIndex = 14404;

	class CfgBTSendEventWithUInt64Arg : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::Int32 _eventId; // 0x60
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* _args; // 0x68
		::System::Boolean _toObject; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* get_Args()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_GET_ARGS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean get_ToObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_GET_TOOBJECT_OFFSET))(this);
		}

		::System::Int32 get_EventId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDEVENTWITHUINT64ARG_GET_EVENTID_OFFSET))(this);
		}
	};
}
