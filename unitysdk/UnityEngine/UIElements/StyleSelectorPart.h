#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSelectorType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLESELECTORPART_CREATECLASS_OFFSET UNITYSDK_OFFSET(0x15211400)
#define UNITYENGINE_UIELEMENTS_STYLESELECTORPART_CREATEID_OFFSET UNITYSDK_OFFSET(0x15211420)
#define UNITYENGINE_UIELEMENTS_STYLESELECTORPART_CREATEPREDICATE_OFFSET UNITYSDK_OFFSET(0x1526DFB0)
#define UNITYENGINE_UIELEMENTS_STYLESELECTORPART_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x152124D0)
#define UNITYENGINE_UIELEMENTS_STYLESELECTORPART_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x152124C0)
#define UNITYENGINE_UIELEMENTS_STYLESELECTORPART_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x1526DFA0)
#define UNITYENGINE_UIELEMENTS_STYLESELECTORPART_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15243500)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleSelectorPart_TypeDefinitionIndex = 49124;

	struct alignas(8) StyleSelectorPart
	{
		::System::String* m_Value; // 0x10
		::UnityEngine::UIElements::StyleSelectorType m_Type; // 0x18
		::System::Byte _padding0[0x4];
		::System::Object* tempData; // 0x20

		/*
		static ::UnityEngine::UIElements::StyleSelectorPart CreateClass(::System::String* B057EDD21733B712)
		{
			return ((::UnityEngine::UIElements::StyleSelectorPart(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESELECTORPART_CREATECLASS_OFFSET))(B057EDD21733B712);
		}
		*/

		::UnityEngine::UIElements::StyleSelectorType get_type()
		{
			return ((::UnityEngine::UIElements::StyleSelectorType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESELECTORPART_GET_TYPE_OFFSET))(this);
		}

		::System::String* get_value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESELECTORPART_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::StyleSelectorPart CreateId(::System::String* F41F14E9A76ED938)
		{
			return ((::UnityEngine::UIElements::StyleSelectorPart(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESELECTORPART_CREATEID_OFFSET))(F41F14E9A76ED938);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESELECTORPART_TOSTRING_OFFSET))(this);
		}

		::System::Void set_type(::UnityEngine::UIElements::StyleSelectorType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSelectorType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESELECTORPART_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::UnityEngine::UIElements::StyleSelectorPart CreatePredicate(::System::Object* FC0AE0B88C06C2F9)
		{
			return ((::UnityEngine::UIElements::StyleSelectorPart(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESELECTORPART_CREATEPREDICATE_OFFSET))(FC0AE0B88C06C2F9);
		}
		*/
	};
}
