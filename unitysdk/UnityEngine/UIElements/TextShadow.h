#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TEXTSHADOW_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152D7A00)
#define UNITYENGINE_UIELEMENTS_TEXTSHADOW_EQUALS_OFFSET UNITYSDK_OFFSET(0x152D7740)
#define UNITYENGINE_UIELEMENTS_TEXTSHADOW_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152D7AE0)
#define UNITYENGINE_UIELEMENTS_TEXTSHADOW_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x152D78F0)
#define UNITYENGINE_UIELEMENTS_TEXTSHADOW_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152D7860)
#define UNITYENGINE_UIELEMENTS_TEXTSHADOW_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x152D77D0)
#define UNITYENGINE_UIELEMENTS_TEXTSHADOW_TOSTRING_OFFSET UNITYSDK_OFFSET(0x152D7690)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextShadow_TypeDefinitionIndex = 49271;

	struct alignas(4) TextShadow
	{
		::UnityEngine::Vector2 offset; // 0x10
		::System::Single blurRadius; // 0x18
		::UnityEngine::Color color; // 0x1C

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSHADOW_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::TextShadow EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSHADOW_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::TextShadow A63207161089AB78, ::UnityEngine::UIElements::TextShadow A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSHADOW_OP_INEQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		/*
		static ::UnityEngine::UIElements::TextShadow LerpUnclamped(::UnityEngine::UIElements::TextShadow BF834F5665C88EA2, ::UnityEngine::UIElements::TextShadow E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::UIElements::TextShadow(*)(::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSHADOW_LERPUNCLAMPED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::TextShadow A63207161089AB78, ::UnityEngine::UIElements::TextShadow A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TextShadow, ::UnityEngine::UIElements::TextShadow))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSHADOW_OP_EQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSHADOW_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTSHADOW_GETHASHCODE_OFFSET))(this);
		}
	};
}
