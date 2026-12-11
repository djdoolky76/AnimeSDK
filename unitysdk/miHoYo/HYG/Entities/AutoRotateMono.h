#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_LOGROTATIONINFO_OFFSET UNITYSDK_OFFSET(0xC8662D0)
#define MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_SMOOTHTOTARGETSTATE_OFFSET UNITYSDK_OFFSET(0xC866830)
#define MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_STOP_OFFSET UNITYSDK_OFFSET(0xC866790)
#define MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_UPDATETRANSITION_OFFSET UNITYSDK_OFFSET(0xC866160)
#define MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_UPDATE_OFFSET UNITYSDK_OFFSET(0xC866AE0)
#define MIHOYO_HYG_ENTITIES_AUTOROTATEMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xC867010)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AutoRotateMono_TypeDefinitionIndex = 14547;

	class AutoRotateMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _currentSpeed; // 0x20
		::System::Single _targetSpeed; // 0x24
		::UnityEngine::Vector3 _rotationAxis; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _rotationPoint; // 0x38
		::System::Int32 _rotationDirection; // 0x40
		::System::Boolean _isTransitioning; // 0x44
		::System::Byte _padding1[0x3];
		::System::Single _transitionTime; // 0x48
		::System::Single _currentTransitionTime; // 0x4C
		::System::Single _startRotateSpeed; // 0x50
		::System::Boolean isDebugMode; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AUTOROTATEMONO__CTOR_OFFSET))(this);
		}

		::System::Void UpdateTransition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_UPDATETRANSITION_OFFSET))(this);
		}

		::System::Void LogRotationInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_LOGROTATIONINFO_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_STOP_OFFSET))(this);
		}

		::System::Void SmoothToTargetState(::UnityEngine::Vector3 EC12E2CAB40B9172, ::System::Int32 EB43923D60F530A4, ::System::Single F117D6EABE60D695, ::UnityEngine::Transform* F9EF1CDB5AE4F0DF, ::System::Single F2034719819BDAFE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_SMOOTHTOTARGETSTATE_OFFSET))(this, EC12E2CAB40B9172, EB43923D60F530A4, F117D6EABE60D695, F9EF1CDB5AE4F0DF, F2034719819BDAFE);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AUTOROTATEMONO_UPDATE_OFFSET))(this);
		}
	};
}
