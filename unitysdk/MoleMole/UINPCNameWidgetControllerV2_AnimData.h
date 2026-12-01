#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIFJENEBPK;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19106FB0)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x19106B80)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_PLAY_OFFSET UNITYSDK_OFFSET(0x19106CB0)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SAMPLETOFADEANIMATION_OFFSET UNITYSDK_OFFSET(0x19106DB0)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SAMPLETOFADEIN_OFFSET UNITYSDK_OFFSET(0x19106E10)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SAMPLETOFADEOUT_OFFSET UNITYSDK_OFFSET(0x19106EE0)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SETANIMNAME_OFFSET UNITYSDK_OFFSET(0x19106C50)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x19106B90)
#define MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x19106BA0)

namespace MoleMole
{
	inline static constexpr unsigned int UINPCNameWidgetControllerV2_AnimData_TypeDefinitionIndex = 81198;

	class UINPCNameWidgetControllerV2_AnimData : public ::System::Object
	{
	public:
		::NAIFJENEBPK* _animResetHelper; // 0x10
		::UnityEngine::GameObject* _GameObject_k__BackingField; // 0x18
		::System::String* _fadeInAnim; // 0x20
		::System::String* _fadeOutAnim; // 0x28
		::System::Int32 _animFadeState; // 0x30

		::System::Void _ctor(::UnityEngine::GameObject* gameObject, ::UnityEngine::Animation* animation)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA__CTOR_OFFSET))(this, gameObject, animation);
		}

		::UnityEngine::GameObject* get_GameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_GET_GAMEOBJECT_OFFSET))(this);
		}

		::System::Void set_GameObject(::UnityEngine::GameObject* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SET_GAMEOBJECT_OFFSET))(this, value);
		}

		::MoleMole::UINPCNameWidgetControllerV2_AnimData* SetAnimName(::System::String* fadeInAnim, ::System::String* fadeOutAnim)
		{
			return ((::MoleMole::UINPCNameWidgetControllerV2_AnimData*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SETANIMNAME_OFFSET))(this, fadeInAnim, fadeOutAnim);
		}

		::System::Void Play(::System::Boolean isFadeIn, ::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_PLAY_OFFSET))(this, isFadeIn, callback);
		}

		::System::Void SampleToFadeAnimation(::System::Boolean isFadeIn)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SAMPLETOFADEANIMATION_OFFSET))(this, isFadeIn);
		}

		::System::Void SampleToFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SAMPLETOFADEIN_OFFSET))(this);
		}

		::System::Void SampleToFadeOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_SAMPLETOFADEOUT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINPCNAMEWIDGETCONTROLLERV2_ANIMDATA_DISPOSE_OFFSET))(this);
		}
	};
}
