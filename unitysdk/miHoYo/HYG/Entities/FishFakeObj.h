#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_FISHFAKEOBJ_ONSHOWFINISHFINISH_OFFSET UNITYSDK_OFFSET(0xC9E9620)
#define MIHOYO_HYG_ENTITIES_FISHFAKEOBJ_RESETGETFISH_OFFSET UNITYSDK_OFFSET(0xC9E9420)
#define MIHOYO_HYG_ENTITIES_FISHFAKEOBJ_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0xC9E9610)
#define MIHOYO_HYG_ENTITIES_FISHFAKEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E97C0)
#define MIHOYO_HYG_ENTITIES_FISHFAKEOBJ__RESETGETFISH_B__8_0_OFFSET UNITYSDK_OFFSET(0xC9E9750)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishFakeObj_TypeDefinitionIndex = 15191;

	class FishFakeObj : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* lerpWeightCurve; // 0x20
		::System::Single _lerpTimeCount; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _curPos1; // 0x30
		::UnityEngine::Transform* _curPos2; // 0x38
		::System::UInt32 _handle; // 0x40
		::System::UInt32 _animHandle; // 0x44
		::UnityEngine::Quaternion _targetRotation; // 0x48
		::UnityEngine::Quaternion _beginRotation; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHFAKEOBJ__CTOR_OFFSET))(this);
		}

		::System::Void ResetGetFish(::UnityEngine::Transform* F92F54E3A6A9B74A, ::UnityEngine::Transform* EF43D11E2F6B8D6E, ::System::String* F0AEDE923F33A101, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHFAKEOBJ_RESETGETFISH_OFFSET))(this, F92F54E3A6A9B74A, EF43D11E2F6B8D6E, F0AEDE923F33A101, A798D77589A1327C);
		}

		::System::Void set_Handle(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHFAKEOBJ_SET_HANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnShowFinishFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHFAKEOBJ_ONSHOWFINISHFINISH_OFFSET))(this);
		}

		::System::Void _ResetGetFish_b__8_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHFAKEOBJ__RESETGETFISH_B__8_0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
