#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/Parsing/VisibilityMode.h"
#include "unitysdk/System/ValueType.h"

namespace Febucci::UI::Core::Parsing { class AnimationRegion; }
namespace Febucci::UI::Effects { class AnimationScriptableBase; }
namespace System { class String; }

#define FEBUCCI_UI_CORE_TANIMCORE_DEFAULTREGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD99C950)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TAnimCore_DefaultRegion_TypeDefinitionIndex = 60165;

	struct alignas(8) TAnimCore_DefaultRegion
	{
		::Il2CppArray<::System::String*>* tagWords; // 0x10
		::Febucci::UI::Core::Parsing::AnimationRegion* region; // 0x18

		::System::Void _ctor(::System::String* A3F5397BF1DEF908, ::Febucci::UI::Core::Parsing::VisibilityMode A8774A7730DD4FBF, ::Febucci::UI::Effects::AnimationScriptableBase* A6153EA73C692C2E, ::Il2CppArray<::System::String*>* FBD34485F74E6F3D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Febucci::UI::Core::Parsing::VisibilityMode, ::Febucci::UI::Effects::AnimationScriptableBase*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TANIMCORE_DEFAULTREGION__CTOR_OFFSET))(this, A3F5397BF1DEF908, A8774A7730DD4FBF, A6153EA73C692C2E, FBD34485F74E6F3D);
		}
	};
}
