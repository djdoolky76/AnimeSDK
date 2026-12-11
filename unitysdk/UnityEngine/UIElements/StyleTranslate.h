#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152EE650)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x152EE590)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152EE6E0)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x152EE450)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x152EE8A0)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152EE460)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x152EE880)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x152EE860)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x152EE800)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152EE6C0)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x152EE570)
#define UNITYENGINE_UIELEMENTS_STYLETRANSLATE__CTOR_OFFSET UNITYSDK_OFFSET(0x152EE540)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleTranslate_TypeDefinitionIndex = 49361;

	struct alignas(4) StyleTranslate
	{
		::UnityEngine::UIElements::Translate m_Value; // 0x10
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::Translate EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE__CTOR_1_OFFSET))(this, B62179664679D319);
		}

		::System::Void _ctor_2(::UnityEngine::UIElements::Translate EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Translate, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE__CTOR_2_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_GET_KEYWORD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleTranslate AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleTranslate F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleTranslate, ::UnityEngine::UIElements::StyleTranslate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::StyleTranslate op_Implicit(::UnityEngine::UIElements::Translate EA22924C70403BEB)
		{
			return ((::UnityEngine::UIElements::StyleTranslate(*)(::UnityEngine::UIElements::Translate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::UnityEngine::UIElements::StyleTranslate op_Implicit_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::StyleTranslate(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_OP_IMPLICIT_1_OFFSET))(B62179664679D319);
		}
		*/

		::UnityEngine::UIElements::Translate get_value()
		{
			return ((::UnityEngine::UIElements::Translate(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_GET_VALUE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::StyleTranslate EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleTranslate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSLATE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
