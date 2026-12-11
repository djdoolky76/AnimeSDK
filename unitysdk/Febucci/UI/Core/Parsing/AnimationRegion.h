#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/Parsing/RegionBase.h"
#include "unitysdk/Febucci/UI/Core/Parsing/VisibilityMode.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }
namespace Febucci::UI::Effects { class AnimationScriptableBase; }
namespace System { class String; }

#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_CLOSEALLOPENEDRANGES_OFFSET UNITYSDK_OFFSET(0xD991DF0)
#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_ISVISIBILITYPOLICYSATISFIED_OFFSET UNITYSDK_OFFSET(0xD992050)
#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_OPENNEWRANGE_1_OFFSET UNITYSDK_OFFSET(0xD991B10)
#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_OPENNEWRANGE_OFFSET UNITYSDK_OFFSET(0xD991B00)
#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_SETUPCONTEXTFOR_OFFSET UNITYSDK_OFFSET(0xD992070)
#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD991E60)
#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_TRYCLOSINGRANGE_OFFSET UNITYSDK_OFFSET(0xD9921B0)
#define FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD991FF0)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int AnimationRegion_TypeDefinitionIndex = 60109;

	class AnimationRegion : public ::Febucci::UI::Core::Parsing::RegionBase
	{
	public:
		::Febucci::UI::Effects::AnimationScriptableBase* animation; // 0x20
		::Febucci::UI::Core::Parsing::VisibilityMode visibilityMode; // 0x28

		::System::Void _ctor(::System::String* FB421A126CA35979, ::Febucci::UI::Core::Parsing::VisibilityMode A8774A7730DD4FBF, ::Febucci::UI::Effects::AnimationScriptableBase* B095E5BE2616F02A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Febucci::UI::Core::Parsing::VisibilityMode, ::Febucci::UI::Effects::AnimationScriptableBase*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION__CTOR_OFFSET))(this, FB421A126CA35979, A8774A7730DD4FBF, B095E5BE2616F02A);
		}

		::System::Void OpenNewRange(::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_OPENNEWRANGE_OFFSET))(this, B767C25FFE5994C1);
		}

		::System::Void CloseAllOpenedRanges(::System::Int32 F12AB788CF9827D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_CLOSEALLOPENEDRANGES_OFFSET))(this, F12AB788CF9827D5);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_TOSTRING_OFFSET))(this);
		}

		::System::Boolean IsVisibilityPolicySatisfied(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_ISVISIBILITYPOLICYSATISFIED_OFFSET))(this, A1C40090928E984D);
		}

		::System::Void SetupContextFor(::Febucci::UI::Core::TAnimCore* A8C06055CE674334, ::Il2CppArray<::Febucci::UI::ModifierInfo>* E35A5A6B74C76448)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*, ::Il2CppArray<::Febucci::UI::ModifierInfo>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_SETUPCONTEXTFOR_OFFSET))(this, A8C06055CE674334, E35A5A6B74C76448);
		}

		::System::Void OpenNewRange_1(::System::Int32 B767C25FFE5994C1, ::Il2CppArray<::System::String*>* FBD34485F74E6F3D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_OPENNEWRANGE_1_OFFSET))(this, B767C25FFE5994C1, FBD34485F74E6F3D);
		}

		::System::Void TryClosingRange(::System::Int32 F12AB788CF9827D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ANIMATIONREGION_TRYCLOSINGRANGE_OFFSET))(this, F12AB788CF9827D5);
		}
	};
}
