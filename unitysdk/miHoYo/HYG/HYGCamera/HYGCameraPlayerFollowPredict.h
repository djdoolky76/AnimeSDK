#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraPlayerFollowPredict_PredictMode.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/AA0638ECABD41F95.h"
#include "unitysdk/EF6BF2385026338A.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

class CameraCurve;
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_APPLYROTDECREASE_OFFSET UNITYSDK_OFFSET(0xB575AD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0xB5766A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_HANDLERESET_OFFSET UNITYSDK_OFFSET(0xB576DC0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB576BD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB5769D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xB575F80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xB576500)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_SYNCSTATE_OFFSET UNITYSDK_OFFSET(0xB576780)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_TRYRESETROTDECREASE_OFFSET UNITYSDK_OFFSET(0xB575A00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xB576460)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATENEWPOSVIAVELOCITY_OFFSET UNITYSDK_OFFSET(0xB576130)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATENORMAL_OFFSET UNITYSDK_OFFSET(0xB5752C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATESTOPPING_OFFSET UNITYSDK_OFFSET(0xB575C20)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB5761E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATETURNING_OFFSET UNITYSDK_OFFSET(0xB575E00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATEVELOCITY_OFFSET UNITYSDK_OFFSET(0xB5750F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT__CTOR_OFFSET UNITYSDK_OFFSET(0xB576A70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5750E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB576DB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xB5761D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xB576770)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB576760)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraPlayerFollowPredict_TypeDefinitionIndex = 7980;

	class HYGCameraPlayerFollowPredict : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
	{
	public:
		::CameraCurve* predictCurve; // 0x20
		::CameraCurve* inputRotCurve; // 0x28
		::CameraCurve* predictSlowCurve; // 0x30
		::CameraCurve* predictRotCurve; // 0x38
		::UnityEngine::AnimationCurve* stopBoostCurve; // 0x40
		::UnityEngine::Vector3 rotStartVelocity; // 0x48
		::System::Single turnLerpTime; // 0x54
		::System::Single boostTimer; // 0x58
		::UnityEngine::Vector3 _turnStartVelocity; // 0x5C
		::System::Single _turnTimer; // 0x68
		::miHoYo::HYG::HYGCamera::HYGCameraPlayerFollowPredict_PredictMode curMode; // 0x6C
		::System::Single inputRotFactor; // 0x70
		::UnityEngine::Vector3 newPos; // 0x74
		::System::Single inputRotTime; // 0x80
		::System::Single boostStep; // 0x84
		::UnityEngine::Vector3 targetVelocity; // 0x88
		::System::Single lookaheadSmoothTime; // 0x94
		::System::Single predictTime; // 0x98
		::System::Single inputRotTimer; // 0x9C
		::System::Single _velocityY; // 0xA0
		::UnityEngine::Vector3 boostStartVelocity; // 0xA4
		::System::Boolean isRotDecreasing; // 0xB0
		::System::Boolean shouldReset; // 0xB1
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 inputAxis; // 0xB4
		::System::Single verticalSmooth; // 0xBC
		::UnityEngine::Vector3 _curVelocity; // 0xC0
		::System::Single predictRotTime; // 0xCC
		::System::Single predictSlowTime; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UpdateVelocity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATEVELOCITY_OFFSET))(this);
		}

		::System::Void OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_ONSTATEENTER_OFFSET))(this);
		}

		::System::Void UpdateTurning()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATETURNING_OFFSET))(this);
		}

		::System::Void TryResetRotDecrease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_TRYRESETROTDECREASE_OFFSET))(this);
		}

		::System::Void UpdateNewPosViaVelocity(::UnityEngine::Transform* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATENEWPOSVIAVELOCITY_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void __iFixBaseProxy_OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_ONSTATEENTER_OFFSET))(this);
		}

		::System::Void UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATETRANSFORM_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
		}

		::System::Void OnStateExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_ONSTATEEXIT_OFFSET))(this);
		}

		::System::Void UpdateMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATEMODE_OFFSET))(this);
		}

		::System::Void HandleInput(::EF6BF2385026338A ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::EF6BF2385026338A))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_HANDLEINPUT_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void __iFixBaseProxy_UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnStateExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_ONSTATEEXIT_OFFSET))(this);
		}

		::System::Void UpdateNormal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATENORMAL_OFFSET))(this);
		}

		::System::Void SyncState(::miHoYo::HYG::HYGCamera::HYGCameraPlayerFollowPredict* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraPlayerFollowPredict*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_SYNCSTATE_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void UpdateStopping()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_UPDATESTOPPING_OFFSET))(this);
		}

		::System::Void ApplyRotDecrease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_APPLYROTDECREASE_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void HandleReset(::AA0638ECABD41F95 F872C0FC2BE7DE40)
		{
			return ((::System::Void(*)(::PVOID, ::AA0638ECABD41F95))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPLAYERFOLLOWPREDICT_HANDLERESET_OFFSET))(this, F872C0FC2BE7DE40);
		}
	};
}
