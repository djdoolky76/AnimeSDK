#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLELENGTH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1533A3A0)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_EQUALS_OFFSET UNITYSDK_OFFSET(0x1533A320)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1533A2F0)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x1533A480)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1533A2D0)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1533A3E0)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x15337AE0)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x15337AF0)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1533A250)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1533A420)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1533A280)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1533A230)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1533A2C0)
#define UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_OFFSET UNITYSDK_OFFSET(0x1533A210)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleLength_TypeDefinitionIndex = 49539;

	struct alignas(4) StyleLength
	{
		::UnityEngine::UIElements::Length m_Value; // 0x10
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::Length EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_2(::UnityEngine::UIElements::Length EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_2_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::System::Void _ctor_3(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH__CTOR_3_OFFSET))(this, B62179664679D319);
		}

		/*
		static ::UnityEngine::UIElements::StyleLength op_Implicit(::UnityEngine::UIElements::Length EA22924C70403BEB)
		{
			return ((::UnityEngine::UIElements::StyleLength(*)(::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::UnityEngine::UIElements::StyleLength op_Implicit_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::StyleLength(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_IMPLICIT_1_OFFSET))(B62179664679D319);
		}
		*/

		::UnityEngine::UIElements::Length get_value()
		{
			return ((::UnityEngine::UIElements::Length(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_GET_VALUE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleLength AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleLength F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleLength, ::UnityEngine::UIElements::StyleLength))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_GET_KEYWORD_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::StyleLength EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleLength))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::UnityEngine::UIElements::StyleLength op_Implicit_2(::System::Single EA22924C70403BEB)
		{
			return ((::UnityEngine::UIElements::StyleLength(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLELENGTH_OP_IMPLICIT_2_OFFSET))(EA22924C70403BEB);
		}
		*/
	};
}
