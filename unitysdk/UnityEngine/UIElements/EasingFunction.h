#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/EasingMode.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151F13C0)
#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x151F1390)
#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151D96A0)
#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION_GET_MODE_OFFSET UNITYSDK_OFFSET(0x151F1480)
#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151F13A0)
#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x151D8630)
#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151F1420)
#define UNITYENGINE_UIELEMENTS_EASINGFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x151F13B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EasingFunction_TypeDefinitionIndex = 48687;

	struct alignas(4) EasingFunction
	{
		::UnityEngine::UIElements::EasingMode m_Mode; // 0x10

		::System::Void _ctor(::UnityEngine::UIElements::EasingMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION__CTOR_OFFSET))(this, AD0883B4E44D676B);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::EasingFunction EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EasingFunction))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::EasingFunction AFCA99D64D1661F2, ::UnityEngine::UIElements::EasingFunction F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::EasingFunction, ::UnityEngine::UIElements::EasingFunction))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::UIElements::EasingMode get_mode()
		{
			return ((::UnityEngine::UIElements::EasingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION_GET_MODE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::EasingFunction op_Implicit(::UnityEngine::UIElements::EasingMode FF3ADF0ED49F13BA)
		{
			return ((::UnityEngine::UIElements::EasingFunction(*)(::UnityEngine::UIElements::EasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION_OP_IMPLICIT_OFFSET))(FF3ADF0ED49F13BA);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EASINGFUNCTION_GETHASHCODE_OFFSET))(this);
		}
	};
}
