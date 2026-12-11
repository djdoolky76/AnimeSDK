#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD5073F0)
#define MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD5075E0)
#define MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD507680)
#define MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD5075C0)
#define MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD5075D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ChangeNavigationDestinationNode_TypeDefinitionIndex = 18941;

	class ChangeNavigationDestinationNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPositionVar; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _originPosition; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _arrivedRangeVar; // 0x68
		::miHoYo::HYG::Entities::NewMoveCmdType _moveType; // 0x70

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* B114FE2B8DFE4132, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* BD1025BC79DD6995, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* EB1CF164A7CC28AD, ::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B114FE2B8DFE4132, BD1025BC79DD6995, EB1CF164A7CC28AD, B4593EAE260067F6);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGENAVIGATIONDESTINATIONNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
