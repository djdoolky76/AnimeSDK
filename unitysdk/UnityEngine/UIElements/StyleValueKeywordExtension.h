#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueKeyword.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLEVALUEKEYWORDEXTENSION_TOUSSSTRING_OFFSET UNITYSDK_OFFSET(0x151BC060)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleValueKeywordExtension_TypeDefinitionIndex = 48578;

	class StyleValueKeywordExtension : public ::System::Object
	{
	public:
		static ::System::String* ToUssString(::UnityEngine::UIElements::StyleValueKeyword B16369DDF1A42872)
		{
			return ((::System::String*(*)(::UnityEngine::UIElements::StyleValueKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUEKEYWORDEXTENSION_TOUSSSTRING_OFFSET))(B16369DDF1A42872);
		}
	};
}
