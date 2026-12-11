#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOLOOKATCAMERA_INIT_OFFSET UNITYSDK_OFFSET(0xC3CE9C0)
#define MOLEMOLE_MONOLOOKATCAMERA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC3CF7B0)
#define MOLEMOLE_MONOLOOKATCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC3CF710)
#define MOLEMOLE_MONOLOOKATCAMERA_SMOOTHDAMP_OFFSET UNITYSDK_OFFSET(0xC3CEF60)
#define MOLEMOLE_MONOLOOKATCAMERA_START_OFFSET UNITYSDK_OFFSET(0xC3CF860)
#define MOLEMOLE_MONOLOOKATCAMERA_UPDATEONCE_OFFSET UNITYSDK_OFFSET(0xC3CEB10)
#define MOLEMOLE_MONOLOOKATCAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0xC3CF660)
#define MOLEMOLE_MONOLOOKATCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CE990)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLookAtCamera_TypeDefinitionIndex = 12699;

	class MonoLookAtCamera : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean Lock; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single dampTime; // 0x24
		::System::Boolean handleInLateTick; // 0x28
		::System::Byte _padding1[0x3];
		::System::Single delayTime; // 0x2C
		::System::Boolean onlyOnce; // 0x30
		::System::Byte _padding2[0x7];
		::UnityEngine::Transform* TheCamera; // 0x38
		::System::Single _delayTime; // 0x40
		::System::Boolean _triggered; // 0x44
		::System::Byte _padding3[0x3];
		::UnityEngine::Quaternion _smoothDampRotDeriv; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA_INIT_OFFSET))(this);
		}

		static ::UnityEngine::Quaternion SmoothDamp(::UnityEngine::Quaternion F4C7D247EFCF8BA4, ::UnityEngine::Quaternion A729875DF9D84702, ::UnityEngine::Quaternion& EE47756ECF907374, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA_SMOOTHDAMP_OFFSET))(F4C7D247EFCF8BA4, A729875DF9D84702, EE47756ECF907374, E593720934ACDA9A);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA_UPDATEONCE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOOKATCAMERA_START_OFFSET))(this);
		}
	};
}
