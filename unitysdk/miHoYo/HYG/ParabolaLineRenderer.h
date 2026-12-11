#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ParabolaEvaluationMode.h"
#include "unitysdk/miHoYo/HYG/ParabolaIntegrationMethod.h"
#include "unitysdk/miHoYo/HYG/ParabolaLineRendererDrawMode.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }

#define MIHOYO_HYG_PARABOLALINERENDERER_AWAKE_OFFSET UNITYSDK_OFFSET(0xBDB0D00)
#define MIHOYO_HYG_PARABOLALINERENDERER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBDAF9C0)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xBDB0C50)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_EVALUATIONMODE_OFFSET UNITYSDK_OFFSET(0xBDB0CE0)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xBDB0730)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_INITIALVELOCITY_OFFSET UNITYSDK_OFFSET(0xBDB0AA0)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_INTEGRATIONMETHOD_OFFSET UNITYSDK_OFFSET(0xBDB0CF0)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_MAXTIME_OFFSET UNITYSDK_OFFSET(0xBDB0AE0)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xBDB0590)
#define MIHOYO_HYG_PARABOLALINERENDERER_GET_TIMESTEP_OFFSET UNITYSDK_OFFSET(0xBDB0AD0)
#define MIHOYO_HYG_PARABOLALINERENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xBDB09E0)
#define MIHOYO_HYG_PARABOLALINERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBDB0890)
#define MIHOYO_HYG_PARABOLALINERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBDB0B10)
#define MIHOYO_HYG_PARABOLALINERENDERER_SETDIRECTIONANDSPEED_OFFSET UNITYSDK_OFFSET(0xBDB0740)
#define MIHOYO_HYG_PARABOLALINERENDERER_SET_EVALUATIONMODE_OFFSET UNITYSDK_OFFSET(0xBDB09D0)
#define MIHOYO_HYG_PARABOLALINERENDERER_SET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xBDB09C0)
#define MIHOYO_HYG_PARABOLALINERENDERER_SET_INITIALVELOCITY_OFFSET UNITYSDK_OFFSET(0xBDB0AC0)
#define MIHOYO_HYG_PARABOLALINERENDERER_SET_INTEGRATIONMETHOD_OFFSET UNITYSDK_OFFSET(0xBDB0C40)
#define MIHOYO_HYG_PARABOLALINERENDERER_SET_MAXTIME_OFFSET UNITYSDK_OFFSET(0xBDB0A90)
#define MIHOYO_HYG_PARABOLALINERENDERER_SET_TIMESTEP_OFFSET UNITYSDK_OFFSET(0xBDB0AF0)
#define MIHOYO_HYG_PARABOLALINERENDERER_START_OFFSET UNITYSDK_OFFSET(0xBDB05C0)
#define MIHOYO_HYG_PARABOLALINERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xBDB06F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParabolaLineRenderer_TypeDefinitionIndex = 10816;

	class ParabolaLineRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::LineRenderer* _lineRenderer; // 0x20
		::miHoYo::HYG::ParabolaEvaluationMode _evaluationMode; // 0x28
		::miHoYo::HYG::ParabolaIntegrationMethod _integrationMethod; // 0x29
		::System::Single _gravity; // 0x2C
		::System::Single _maxTime; // 0x30
		::System::Single _timeStep; // 0x34
		::miHoYo::HYG::ParabolaLineRendererDrawMode _drawMode; // 0x38
		::UnityEngine::LayerMask _layerMask; // 0x3C
		::System::Int32 _maxHitDetectionCount; // 0x40
		::System::Boolean _drawHitIndicator; // 0x44
		::System::Byte _padding0[0x3];
		::System::Single _hitIndicatorOffset; // 0x48
		::System::Byte _padding1[0x4];
		::UnityEngine::GameObject* _hitIndicator; // 0x50
		::UnityEngine::Vector3 _velocity; // 0x58
		::System::Byte _padding2[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* _pointsBuffer; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_EVALUATE_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_SPEED_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_START_OFFSET))(this);
		}

		::System::Single get_Gravity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_GRAVITY_OFFSET))(this);
		}

		::System::Void SetDirectionAndSpeed(::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_SETDIRECTIONANDSPEED_OFFSET))(this, EB43923D60F530A4, F117D6EABE60D695);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_Gravity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_SET_GRAVITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EvaluationMode(::miHoYo::HYG::ParabolaEvaluationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ParabolaEvaluationMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_SET_EVALUATIONMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void set_MaxTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_SET_MAXTIME_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_InitialVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_INITIALVELOCITY_OFFSET))(this);
		}

		::System::Void set_InitialVelocity(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_SET_INITIALVELOCITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TimeStep()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_TIMESTEP_OFFSET))(this);
		}

		::System::Single get_MaxTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_MAXTIME_OFFSET))(this);
		}

		::System::Void set_TimeStep(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_SET_TIMESTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_IntegrationMethod(::miHoYo::HYG::ParabolaIntegrationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ParabolaIntegrationMethod))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_SET_INTEGRATIONMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Direction()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_DIRECTION_OFFSET))(this);
		}

		::miHoYo::HYG::ParabolaEvaluationMode get_EvaluationMode()
		{
			return ((::miHoYo::HYG::ParabolaEvaluationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_EVALUATIONMODE_OFFSET))(this);
		}

		::miHoYo::HYG::ParabolaIntegrationMethod get_IntegrationMethod()
		{
			return ((::miHoYo::HYG::ParabolaIntegrationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_GET_INTEGRATIONMETHOD_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARABOLALINERENDERER_AWAKE_OFFSET))(this);
		}
	};
}
