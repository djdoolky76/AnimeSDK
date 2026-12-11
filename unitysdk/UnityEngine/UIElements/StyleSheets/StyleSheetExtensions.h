#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueHandle.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class StyleSheet; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETEXTENSIONS_ISVARFUNCTION_OFFSET UNITYSDK_OFFSET(0x151BB690)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETEXTENSIONS_READASSTRING_OFFSET UNITYSDK_OFFSET(0x151BB6B0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleSheetExtensions_TypeDefinitionIndex = 48530;

	class StyleSheetExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean IsVarFunction(::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETEXTENSIONS_ISVARFUNCTION_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::String* ReadAsString(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::UnityEngine::UIElements::StyleValueHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::UnityEngine::UIElements::StyleSheet*, ::UnityEngine::UIElements::StyleValueHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESHEETEXTENSIONS_READASSTRING_OFFSET))(EFA655FDF0100BA6, E60C781D5FF2FD9B);
		}
	};
}
