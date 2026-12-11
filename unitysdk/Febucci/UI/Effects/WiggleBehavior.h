#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/BehaviorScriptableSine.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"

namespace Febucci::UI::Core { class TAnimCore; }

#define FEBUCCI_UI_EFFECTS_WIGGLEBEHAVIOR_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD998160)
#define FEBUCCI_UI_EFFECTS_WIGGLEBEHAVIOR_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD998000)
#define FEBUCCI_UI_EFFECTS_WIGGLEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD997FB0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int WiggleBehavior_TypeDefinitionIndex = 60150;

	class WiggleBehavior : public ::Febucci::UI::Effects::BehaviorScriptableSine
	{
	public:
		// static const ::System::Int32 maxDirections = 0x17; // 0x0
		::Il2CppArray<::UnityEngine::Vector3>* directions; // 0x40
		::System::Int32 indexCache; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_WIGGLEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnInitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_WIGGLEBEHAVIOR_ONINITIALIZE_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_WIGGLEBEHAVIOR_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}
	};
}
