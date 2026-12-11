#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Styles/Style.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_BUILDONCE_OFFSET UNITYSDK_OFFSET(0xD98BDD0)
#define FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_FORCEBUILDREFRESH_OFFSET UNITYSDK_OFFSET(0xD98C180)
#define FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_GET_STYLES_OFFSET UNITYSDK_OFFSET(0xD98C170)
#define FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_SET_STYLES_OFFSET UNITYSDK_OFFSET(0xD98BDC0)
#define FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_TRYGETSTYLE_OFFSET UNITYSDK_OFFSET(0xD98C0B0)
#define FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98C050)

namespace Febucci::UI::Styles
{
	inline static constexpr unsigned int StyleSheetScriptable_TypeDefinitionIndex = 60072;

	class StyleSheetScriptable : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::Febucci::UI::Styles::Style>* styles; // 0x18
		::System::Boolean built; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Febucci::UI::Styles::Style>* dictionary; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE__CTOR_OFFSET))(this);
		}

		::System::Void set_Styles(::Il2CppArray<::Febucci::UI::Styles::Style>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Styles::Style>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_SET_STYLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BuildOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_BUILDONCE_OFFSET))(this);
		}

		::System::Boolean TryGetStyle(::System::String* AF861BD530DB4C30, ::Febucci::UI::Styles::Style& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Febucci::UI::Styles::Style&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_TRYGETSTYLE_OFFSET))(this, AF861BD530DB4C30, EA4F97DD668BF1E6);
		}

		::Il2CppArray<::Febucci::UI::Styles::Style>* get_Styles()
		{
			return ((::Il2CppArray<::Febucci::UI::Styles::Style>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_GET_STYLES_OFFSET))(this);
		}

		::System::Void ForceBuildRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_STYLES_STYLESHEETSCRIPTABLE_FORCEBUILDREFRESH_OFFSET))(this);
		}
	};
}
