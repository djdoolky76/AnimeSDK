#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Rendering { class VolumeComponent; }

#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_GETPROCESS_OFFSET UNITYSDK_OFFSET(0xB55D910)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_ITERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB55DA50)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_RUN_OFFSET UNITYSDK_OFFSET(0xB55CB30)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_SETSPEED_OFFSET UNITYSDK_OFFSET(0xB55C2D0)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_STAYEND_OFFSET UNITYSDK_OFFSET(0xB55D870)
#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER__CTOR_OFFSET UNITYSDK_OFFSET(0xB55AC40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGGlobalPostProcessManager_PostLerpRunner_TypeDefinitionIndex = 7907;

	class HYGGlobalPostProcessManager_PostLerpRunner : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet__autoIncrementHandle()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(HYGGlobalPostProcessManager_PostLerpRunner_TypeDefinitionIndex)->GetStaticField(0x7E3C, 1);
		}
		::UnityEngine::AnimationCurve* _lerpCurve; // 0x10
		::UnityEngine::Rendering::VolumeComponent* _targetComponent; // 0x18
		::System::Int32 _lastFrameCount; // 0x20
		::System::Single _lerpTime; // 0x24
		::System::UInt32 handle; // 0x28
		::System::Single _targetWeight; // 0x2C
		::System::Single _lerpDuration; // 0x30
		::System::Single _lerpSpeed; // 0x34
		::System::Boolean _stayEnd; // 0x38

		::System::Void _ctor(::UnityEngine::Rendering::VolumeComponent* F742CA028533CE37, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single BEF01FAD2CC8DE49, ::System::Boolean AEA938558723C428)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER__CTOR_OFFSET))(this, F742CA028533CE37, FF7CBD80374EBF06, BEF01FAD2CC8DE49, AEA938558723C428);
		}

		::System::Boolean StayEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_STAYEND_OFFSET))(this);
		}

		::System::Void SetSpeed(::System::Single BA98056B084D16B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_SETSPEED_OFFSET))(this, BA98056B084D16B2);
		}

		::System::Single GetProcess()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_GETPROCESS_OFFSET))(this);
		}

		::System::Boolean Run()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_RUN_OFFSET))(this);
		}

		::System::Void IterComponent(::UnityEngine::Rendering::VolumeComponent* F742CA028533CE37)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_POSTLERPRUNNER_ITERCOMPONENT_OFFSET))(this, F742CA028533CE37);
		}
	};
}
