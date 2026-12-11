#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xAA26A00)
#define MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA26CA0)
#define MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE_ONTURNTASKDONE_OFFSET UNITYSDK_OFFSET(0xAA26BF0)
#define MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA26B90)
#define MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA269F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RotateToOrientationNode_TypeDefinitionIndex = 3788;

	class RotateToOrientationNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetOrientationGetter; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _lerpTimeGetter; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _lerpSpeedGetter; // 0x68
		::System::Single _lerpTime; // 0x70
		::System::Boolean _useLerpSpeed; // 0x74
		::System::Boolean _isTurning; // 0x75
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::Entities::Entity _npcEntity; // 0x78
		::UnityEngine::Vector3 _targetOrientation; // 0x88

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* AAB3807E9D79475A, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* BDCDB88773321A98, ::System::Boolean A92FE196D25AC6DB, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* B0975ADEDC97E021)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, AAB3807E9D79475A, BDCDB88773321A98, A92FE196D25AC6DB, B0975ADEDC97E021);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void OnTurnTaskDone(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE_ONTURNTASKDONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ROTATETOORIENTATIONNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
