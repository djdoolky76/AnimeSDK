#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPositionKeyword.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1522E400)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x1522E290)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1522E3C0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_INITIAL_OFFSET UNITYSDK_OFFSET(0x1522E360)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x152115A0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1522E380)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1522E2C0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152114C0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x1522E350)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BackgroundPosition_TypeDefinitionIndex = 48891;

	struct alignas(4) BackgroundPosition
	{
		::UnityEngine::UIElements::BackgroundPositionKeyword keyword; // 0x10
		::UnityEngine::UIElements::Length offset; // 0x14

		::System::Void _ctor(::UnityEngine::UIElements::BackgroundPositionKeyword B62179664679D319, ::UnityEngine::UIElements::Length A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BackgroundPositionKeyword, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION__CTOR_OFFSET))(this, B62179664679D319, A9B543FB0CE9D405);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::BackgroundPositionKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BackgroundPositionKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION__CTOR_1_OFFSET))(this, B62179664679D319);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::BackgroundPosition EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::BackgroundPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_TOSTRING_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::BackgroundPosition Initial()
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_INITIAL_OFFSET))();
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::BackgroundPosition A63207161089AB78, ::UnityEngine::UIElements::BackgroundPosition A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BackgroundPosition, ::UnityEngine::UIElements::BackgroundPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_OP_INEQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::BackgroundPosition A63207161089AB78, ::UnityEngine::UIElements::BackgroundPosition A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BackgroundPosition, ::UnityEngine::UIElements::BackgroundPosition))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_OP_EQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPOSITION_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
