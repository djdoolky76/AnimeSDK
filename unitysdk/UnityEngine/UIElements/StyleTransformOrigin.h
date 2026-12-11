#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"
#include "unitysdk/UnityEngine/UIElements/TransformOrigin.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151FCF20)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x151FCE70)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151FD0B0)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x151FD080)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x151C42F0)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151FCF90)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x151C7350)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151FD000)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151FD090)
#define UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x151FD060)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleTransformOrigin_TypeDefinitionIndex = 48754;

	struct alignas(4) StyleTransformOrigin
	{
		::UnityEngine::UIElements::TransformOrigin m_Value; // 0x10
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x24

		::System::Void _ctor(::UnityEngine::UIElements::TransformOrigin EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TransformOrigin, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN__CTOR_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN__CTOR_1_OFFSET))(this, B62179664679D319);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::UIElements::TransformOrigin get_value()
		{
			return ((::UnityEngine::UIElements::TransformOrigin(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_GET_VALUE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::StyleTransformOrigin EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleTransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_GET_KEYWORD_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::StyleTransformOrigin op_Implicit(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::StyleTransformOrigin(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_OP_IMPLICIT_OFFSET))(B62179664679D319);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleTransformOrigin AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleTransformOrigin F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleTransformOrigin, ::UnityEngine::UIElements::StyleTransformOrigin))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLETRANSFORMORIGIN_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
