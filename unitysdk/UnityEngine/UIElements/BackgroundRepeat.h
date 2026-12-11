#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Repeat.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151AEED0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x151AEE20)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151AEF40)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_INITIAL_OFFSET UNITYSDK_OFFSET(0x151AEF30)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151AEE10)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x151AEE00)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151AEE40)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT__CTOR_OFFSET UNITYSDK_OFFSET(0x151AEF60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BackgroundRepeat_TypeDefinitionIndex = 48470;

	struct alignas(4) BackgroundRepeat
	{
		::UnityEngine::UIElements::Repeat x; // 0x10
		::UnityEngine::UIElements::Repeat y; // 0x14

		::System::Void _ctor(::UnityEngine::UIElements::Repeat E25C8C06D7F6C568, ::UnityEngine::UIElements::Repeat F8009231B1CA4C0D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Repeat, ::UnityEngine::UIElements::Repeat))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT__CTOR_OFFSET))(this, E25C8C06D7F6C568, F8009231B1CA4C0D);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::BackgroundRepeat A63207161089AB78, ::UnityEngine::UIElements::BackgroundRepeat A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BackgroundRepeat, ::UnityEngine::UIElements::BackgroundRepeat))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_OP_INEQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::BackgroundRepeat EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::BackgroundRepeat))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::BackgroundRepeat A63207161089AB78, ::UnityEngine::UIElements::BackgroundRepeat A9B023B2676C608B)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::BackgroundRepeat, ::UnityEngine::UIElements::BackgroundRepeat))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_OP_EQUALITY_OFFSET))(A63207161089AB78, A9B023B2676C608B);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::UnityEngine::UIElements::BackgroundRepeat Initial()
		{
			return ((::UnityEngine::UIElements::BackgroundRepeat(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_INITIAL_OFFSET))();
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDREPEAT_GETHASHCODE_OFFSET))(this);
		}
	};
}
