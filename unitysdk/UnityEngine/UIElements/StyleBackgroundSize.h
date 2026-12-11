#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15241F80)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x15241E60)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15241D80)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x15241CF0)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x15241F40)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15241ED0)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x15241CB0)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15241D00)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15241CD0)
#define UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x15241D60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleBackgroundSize_TypeDefinitionIndex = 48943;

	struct alignas(4) StyleBackgroundSize
	{
		::UnityEngine::UIElements::BackgroundSize m_Value; // 0x10
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x24

		::System::Void _ctor(::UnityEngine::UIElements::BackgroundSize EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BackgroundSize, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE__CTOR_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE__CTOR_1_OFFSET))(this, B62179664679D319);
		}

		/*
		static ::UnityEngine::UIElements::StyleBackgroundSize op_Implicit(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::StyleBackgroundSize(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_OP_IMPLICIT_OFFSET))(B62179664679D319);
		}
		*/

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_GET_KEYWORD_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::StyleBackgroundSize EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleBackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::UIElements::BackgroundSize get_value()
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleBackgroundSize AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleBackgroundSize F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleBackgroundSize, ::UnityEngine::UIElements::StyleBackgroundSize))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEBACKGROUNDSIZE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
