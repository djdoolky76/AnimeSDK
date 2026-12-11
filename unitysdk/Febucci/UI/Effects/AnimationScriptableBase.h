#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace System { class String; }

#define FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xD9914E0)
#define FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_INITIALIZEONCE_OFFSET UNITYSDK_OFFSET(0xD98C630)
#define FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD991500)
#define FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD98C620)
#define FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD98C6F0)
#define FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_SET_TAGID_OFFSET UNITYSDK_OFFSET(0xD9914F0)
#define FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98C410)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int AnimationScriptableBase_TypeDefinitionIndex = 60099;

	class AnimationScriptableBase : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* tagID; // 0x18
		::System::Boolean initialized; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE__CTOR_OFFSET))(this);
		}

		::System::Void InitializeOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_INITIALIZEONCE_OFFSET))(this);
		}

		::System::String* get_TagID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_GET_TAGID_OFFSET))(this);
		}

		::System::Void set_TagID(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_SET_TAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSCRIPTABLEBASE_ONENABLE_OFFSET))(this);
		}
	};
}
