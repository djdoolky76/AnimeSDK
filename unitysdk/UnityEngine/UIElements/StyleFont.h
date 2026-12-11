#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Font; }

#define UNITYENGINE_UIELEMENTS_STYLEFONT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1524F110)
#define UNITYENGINE_UIELEMENTS_STYLEFONT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1524EF80)
#define UNITYENGINE_UIELEMENTS_STYLEFONT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1524F260)
#define UNITYENGINE_UIELEMENTS_STYLEFONT_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x1524F100)
#define UNITYENGINE_UIELEMENTS_STYLEFONT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1524F0E0)
#define UNITYENGINE_UIELEMENTS_STYLEFONT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1524F020)
#define UNITYENGINE_UIELEMENTS_STYLEFONT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1524F0C0)
#define UNITYENGINE_UIELEMENTS_STYLEFONT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1524F200)
#define UNITYENGINE_UIELEMENTS_STYLEFONT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1524F0D0)
#define UNITYENGINE_UIELEMENTS_STYLEFONT__CTOR_OFFSET UNITYSDK_OFFSET(0x1524F0F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleFont_TypeDefinitionIndex = 48981;

	struct alignas(8) StyleFont
	{
		::UnityEngine::Font* m_Value; // 0x10
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x18

		::System::Void _ctor(::UnityEngine::Font* EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT__CTOR_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::System::Void _ctor_1(::UnityEngine::Font* EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::StyleFont EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleFont))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::UnityEngine::UIElements::StyleFont op_Implicit(::UnityEngine::Font* EA22924C70403BEB)
		{
			return ((::UnityEngine::UIElements::StyleFont(*)(::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleFont AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleFont F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleFont, ::UnityEngine::UIElements::StyleFont))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::UnityEngine::Font* get_value()
		{
			return ((::UnityEngine::Font*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_GET_VALUE_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_GET_KEYWORD_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEFONT_GETHASHCODE_OFFSET))(this);
		}
	};
}
