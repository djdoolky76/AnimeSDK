#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Rotate.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLEROTATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1526F740)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1526F540)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1526F870)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x1526F930)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1526F640)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1526F5C0)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1526F4E0)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1526F810)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1526F500)
#define UNITYENGINE_UIELEMENTS_STYLEROTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1526F520)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleRotate_TypeDefinitionIndex = 49129;

	struct alignas(4) StyleRotate
	{
		::UnityEngine::UIElements::Rotate m_Value; // 0x10
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::Rotate EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Rotate, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE__CTOR_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE__CTOR_1_OFFSET))(this, B62179664679D319);
		}

		/*
		static ::UnityEngine::UIElements::StyleRotate op_Implicit(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::StyleRotate(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_OP_IMPLICIT_OFFSET))(B62179664679D319);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::StyleRotate EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleRotate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::UIElements::Rotate get_value()
		{
			return ((::UnityEngine::UIElements::Rotate(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleRotate AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleRotate F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleRotate, ::UnityEngine::UIElements::StyleRotate))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_GETHASHCODE_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEROTATE_GET_KEYWORD_OFFSET))(this);
		}
	};
}
