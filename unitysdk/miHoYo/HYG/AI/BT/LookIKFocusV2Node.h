#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::AI::BT { class CfgBTLookIKFocusV2Node; }

#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xA5AD910)
#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xA5AE0E0)
#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA5AE970)
#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_TICK_OFFSET UNITYSDK_OFFSET(0xA5AE220)
#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_UPDATELOOKIK_OFFSET UNITYSDK_OFFSET(0xA5AD9D0)
#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5AE1F0)
#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA5AE1E0)
#define MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xA5AD900)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LookIKFocusV2Node_TypeDefinitionIndex = 2697;

	class LookIKFocusV2Node : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTLookIKFocusV2Node* _cfg; // 0x58
		::UnityEngine::Vector2 _targetRotationAngles; // 0x60
		::System::Int32 _headIkHandle; // 0x68
		::UnityEngine::Vector3 _targetPosition; // 0x6C
		::System::Int32 _eyeIkHandle; // 0x78
		::System::Boolean _keepUpdateTarget; // 0x7C
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::Entity _lookAtTarget; // 0x80

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTLookIKFocusV2Node* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTLookIKFocusV2Node*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_Tick(::System::Single BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE___IFIXBASEPROXY_TICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void UpdateLookIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOOKIKFOCUSV2NODE_UPDATELOOKIK_OFFSET))(this);
		}
	};
}
