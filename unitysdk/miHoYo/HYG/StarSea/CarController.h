#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/StarSea/CarController_Gears.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Collision; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace miHoYo::HYG::Entities { class EICCar; }
namespace miHoYo::HYG::Entities { class EICCar_CarData; }
namespace miHoYo::HYG::StarSea { class CarControllerNew; }
namespace miHoYo::HYG::StarSea { class StarSeaConfig; }

#define MIHOYO_HYG_STARSEA_CARCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA2F58D0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_GETMOVERATIO_OFFSET UNITYSDK_OFFSET(0xA2F5AC0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_GET_CURRENTENGINEFORCEVALUE_OFFSET UNITYSDK_OFFSET(0xA2F4EB0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_GET_CURRENTGEAR_OFFSET UNITYSDK_OFFSET(0xA2F57E0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_GET_LASTENGINEFORCEVALUE_OFFSET UNITYSDK_OFFSET(0xA2F6210)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_GET__CFG_OFFSET UNITYSDK_OFFSET(0xA2F6130)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_GET__RUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0xA2F5C40)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_INITVFX_OFFSET UNITYSDK_OFFSET(0xA2F5980)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xA2F57F0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xA2F5D10)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_RESETMODELPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0xA2F5C60)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_SETSUSPENSIONENABLED_OFFSET UNITYSDK_OFFSET(0xA2F5720)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_SET_CURRENTENGINEFORCEVALUE_OFFSET UNITYSDK_OFFSET(0xA2F61D0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_SET_CURRENTGEAR_OFFSET UNITYSDK_OFFSET(0xA2F58C0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_SET_LASTENGINEFORCEVALUE_OFFSET UNITYSDK_OFFSET(0xA2F61F0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_STATEMACHINETICK_OFFSET UNITYSDK_OFFSET(0xA2F50A0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xA2F4ED0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_UPDATEAUDIO_OFFSET UNITYSDK_OFFSET(0xA2F5340)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER_UPDATEEFFECT_OFFSET UNITYSDK_OFFSET(0xA2F5240)
#define MIHOYO_HYG_STARSEA_CARCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F5660)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int CarController_TypeDefinitionIndex = 24521;

	class CarController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Entities::EICCar* eicCar; // 0x20
		::System::Single _angleSpeed; // 0x28
		::System::Single _maxLimitVSpeed; // 0x2C
		::System::Single _anglesharpness; // 0x30
		::System::Single realaccelately; // 0x34
		::System::Single minValidForce; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* fogGo; // 0x40
		::System::Single radarInsideRange; // 0x48
		::System::Single radarIslandFloor; // 0x4C
		::System::Single radarIconMinDistance; // 0x50
		::System::Single radarIconMaxDistance; // 0x54
		::System::Single radarIconMinWidth; // 0x58
		::System::Single radarIconMaxWidth; // 0x5C
		::UnityEngine::Vector3 CenterOfMass; // 0x60
		::System::Single GroundDistance; // 0x6C
		::System::Single OffroadPenaltyFactor; // 0x70
		::System::Single CarGrip; // 0x74
		::System::Single MinimalTurningSpeed; // 0x78
		::System::Single ForwardForceHeight; // 0x7C
		::UnityEngine::AnimationCurve* AccelerateForceCurve; // 0x80
		::UnityEngine::AnimationCurve* TorqueCurve; // 0x88
		::UnityEngine::AnimationCurve* BackwardForceCurve; // 0x90
		::System::Single GripSpeedFactor; // 0x98
		::System::Int32 MaxGripValue; // 0x9C
		::System::Single RadiusWheel; // 0xA0
		::System::Single SpringConstant; // 0xA4
		::System::Single DamperConstant; // 0xA8
		::System::Single RestLength; // 0xAC
		::System::Single SpringTorqueForce; // 0xB0
		::System::Byte _padding1[0x4];
		::UnityEngine::Events::UnityAction_1<::UnityEngine::Collision*>* OnCollisionEnterWithOther; // 0xB8
		::UnityEngine::Events::UnityAction* OnRespawn; // 0xC0
		::System::Single _springForce; // 0xC8
		::System::Single _damperForce; // 0xCC
		::UnityEngine::RaycastHit _hit; // 0xD0
		::UnityEngine::Vector3 _startPosition; // 0xFC
		::UnityEngine::Quaternion _startRotation; // 0x108
		::UnityEngine::GameObject* _groundGameObject; // 0x118
		::UnityEngine::LayerMask _noLayerMask; // 0x120
		::System::Single maxAngleA; // 0x124
		::UnityEngine::GameObject* _vfxSprinting; // 0x128
		::UnityEngine::GameObject* _vfxSprintingSpeedLine; // 0x130
		::UnityEngine::GameObject* _vfxSprintFailed; // 0x138
		::UnityEngine::GameObject* _vfxSprintEnter; // 0x140
		::UnityEngine::Animator* _vfxTailAnimator; // 0x148
		::UnityEngine::Vector3 targetDirection; // 0x150
		::miHoYo::HYG::StarSea::CarController_Gears _CurrentGear_k__BackingField; // 0x15C
		::UnityEngine::Vector3 _CurrentEngineForceValue_k__BackingField; // 0x160
		::UnityEngine::Vector3 _LastEngineForceValue_k__BackingField; // 0x16C
		::System::Single CurrentGasPedalAmount; // 0x178
		::System::Single Speed; // 0x17C
		::UnityEngine::Vector2 _rawAxis; // 0x180
		::miHoYo::HYG::StarSea::CarControllerNew* newController; // 0x188
		::UnityEngine::Vector3 EmptyPos; // 0x190
		::System::Boolean hasInputThisFrame; // 0x19C
		::System::Boolean _lastHasInputThisFrame; // 0x19D
		::System::Byte _padding2[0x2];
		::System::Single _cameraLerpVal; // 0x1A0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_CurrentEngineForceValue()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_GET_CURRENTENGINEFORCEVALUE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void SetSuspensionEnabled(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_SETSUSPENSIONENABLED_OFFSET))(this, B2496B24590517C5);
		}

		::miHoYo::HYG::StarSea::CarController_Gears get_CurrentGear()
		{
			return ((::miHoYo::HYG::StarSea::CarController_Gears(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_GET_CURRENTGEAR_OFFSET))(this);
		}

		::System::Void OnCollisionEnter(::UnityEngine::Collision* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_ONCOLLISIONENTER_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void UpdateEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_UPDATEEFFECT_OFFSET))(this);
		}

		::System::Void set_CurrentGear(::miHoYo::HYG::StarSea::CarController_Gears E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::StarSea::CarController_Gears))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_SET_CURRENTGEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_AWAKE_OFFSET))(this);
		}

		::System::Single GetMoveRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_GETMOVERATIO_OFFSET))(this);
		}

		::System::Void UpdateAudio()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_UPDATEAUDIO_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EICCar_CarData* get__runtimeData()
		{
			return ((::miHoYo::HYG::Entities::EICCar_CarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_GET__RUNTIMEDATA_OFFSET))(this);
		}

		::System::Void ResetModelPositionAndRotation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_RESETMODELPOSITIONANDROTATION_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void InitVfx()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_INITVFX_OFFSET))(this);
		}

		::System::Void StateMachineTick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_STATEMACHINETICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void set_CurrentEngineForceValue(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_SET_CURRENTENGINEFORCEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastEngineForceValue(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_SET_LASTENGINEFORCEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::StarSea::StarSeaConfig* get__cfg()
		{
			return ((::miHoYo::HYG::StarSea::StarSeaConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_GET__CFG_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_LastEngineForceValue()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLER_GET_LASTENGINEFORCEVALUE_OFFSET))(this);
		}
	};
}
