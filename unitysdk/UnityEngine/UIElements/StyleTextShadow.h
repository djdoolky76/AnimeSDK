#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"
#include "unitysdk/UnityEngine/UIElements/TextShadow.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15265150)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_EQUALS_OFFSET UNITYSDK_OFFSET(0x15264FD0)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15265250)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x152653A0)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x15265360)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15264F30)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x152653B0)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x15265110)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_SET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x15265140)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x15264F10)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_TOSTRING_OFFSET UNITYSDK_OFFSET(0x152651F0)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152650F0)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15265130)
#define UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0x152650C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleTextShadow_TypeDefinitionIndex = 49074;

	struct alignas(4) StyleTextShadow
	{
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x10
		::UnityEngine::UIElements::TextShadow m_Value; // 0x14

		::System::Void _ctor(::UnityEngine::UIElements::TextShadow EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::TextShadow EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW__CTOR_1_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::System::Void _ctor_2(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW__CTOR_2_OFFSET))(this, B62179664679D319);
		}

		::System::Void set_value(::UnityEngine::UIElements::TextShadow E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleTextShadow AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleTextShadow F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleTextShadow, ::UnityEngine::UIElements::StyleTextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::UnityEngine::UIElements::StyleTextShadow op_Implicit(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::StyleTextShadow(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_OP_IMPLICIT_OFFSET))(B62179664679D319);
		}
		*/

		::System::Void set_keyword(::UnityEngine::UIElements::StyleKeyword E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_SET_KEYWORD_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::StyleTextShadow EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleTextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_GETHASHCODE_OFFSET))(this);
		}

		::UnityEngine::UIElements::TextShadow get_value()
		{
			return ((::UnityEngine::UIElements::TextShadow(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_GET_VALUE_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_GET_KEYWORD_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::StyleTextShadow op_Implicit_1(::UnityEngine::UIElements::TextShadow EA22924C70403BEB)
		{
			return ((::UnityEngine::UIElements::StyleTextShadow(*)(::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETEXTSHADOW_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/
	};
}
