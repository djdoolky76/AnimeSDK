#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Scale.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLESCALE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151FB160)
#define UNITYENGINE_UIELEMENTS_STYLESCALE_EQUALS_OFFSET UNITYSDK_OFFSET(0x151FAFE0)
#define UNITYENGINE_UIELEMENTS_STYLESCALE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151FB080)
#define UNITYENGINE_UIELEMENTS_STYLESCALE_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x151FB210)
#define UNITYENGINE_UIELEMENTS_STYLESCALE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x151C4370)
#define UNITYENGINE_UIELEMENTS_STYLESCALE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151FB030)
#define UNITYENGINE_UIELEMENTS_STYLESCALE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x151C6F00)
#define UNITYENGINE_UIELEMENTS_STYLESCALE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151FB0F0)
#define UNITYENGINE_UIELEMENTS_STYLESCALE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151FB150)
#define UNITYENGINE_UIELEMENTS_STYLESCALE__CTOR_OFFSET UNITYSDK_OFFSET(0x151FB200)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleScale_TypeDefinitionIndex = 48746;

	struct alignas(4) StyleScale
	{
		::UnityEngine::UIElements::Scale m_Value; // 0x10
		::UnityEngine::UIElements::StyleKeyword m_Keyword; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::Scale EA22924C70403BEB, ::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Scale, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE__CTOR_OFFSET))(this, EA22924C70403BEB, B62179664679D319);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE__CTOR_1_OFFSET))(this, B62179664679D319);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::StyleScale EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleScale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::StyleScale op_Implicit(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::StyleScale(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_OP_IMPLICIT_OFFSET))(B62179664679D319);
		}
		*/

		::UnityEngine::UIElements::Scale get_value()
		{
			return ((::UnityEngine::UIElements::Scale(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::StyleScale AFCA99D64D1661F2, ::UnityEngine::UIElements::StyleScale F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleScale, ::UnityEngine::UIElements::StyleScale))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::UnityEngine::UIElements::StyleKeyword get_keyword()
		{
			return ((::UnityEngine::UIElements::StyleKeyword(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESCALE_GET_KEYWORD_OFFSET))(this);
		}
	};
}
