#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LookForwardMode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xAC3F2A0)
#define MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xAC3F140)
#define MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAC3E380)
#define MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_INIT_OFFSET UNITYSDK_OFFSET(0xAC3E430)
#define MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_ONTURNTASKDONE_OFFSET UNITYSDK_OFFSET(0xAC3F380)
#define MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC3F430)
#define MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAC3F290)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LookForwardToPositionNode_TypeDefinitionIndex = 4599;

	class LookForwardToPositionNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPosGetter; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _lerpSpeedGetter; // 0x60
		::miHoYo::HYG::AI::BT::LookForwardMode _lookForwardMode; // 0x68
		::System::Boolean _useLerpSpeed; // 0x6C
		::System::Boolean _isTurning; // 0x6D
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::Entities::Entity _avatarEntity; // 0x70
		::System::Single _lerpTime; // 0x80
		::UnityEngine::Vector3 _targetDir; // 0x84

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::LookForwardMode BE0B32057D10CA26, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* F7D39DEB8109576B, ::System::Single BDCDB88773321A98, ::System::Boolean A92FE196D25AC6DB, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* B0975ADEDC97E021)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::LookForwardMode, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, BE0B32057D10CA26, F7D39DEB8109576B, BDCDB88773321A98, A92FE196D25AC6DB, B0975ADEDC97E021);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void OnTurnTaskDone(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_ONTURNTASKDONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKFORWARDTOPOSITIONNODE_INIT_OFFSET))(this);
		}
	};
}
