#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/AngleUnit.h"
#include "unitysdk/UnityEngine/UIElements/Angle_Unit.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_ANGLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x152059C0)
#define UNITYENGINE_UIELEMENTS_ANGLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x15205940)
#define UNITYENGINE_UIELEMENTS_ANGLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15205A00)
#define UNITYENGINE_UIELEMENTS_ANGLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x15205930)
#define UNITYENGINE_UIELEMENTS_ANGLE_NONE_OFFSET UNITYSDK_OFFSET(0x15205A30)
#define UNITYENGINE_UIELEMENTS_ANGLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15205740)
#define UNITYENGINE_UIELEMENTS_ANGLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x15205A40)
#define UNITYENGINE_UIELEMENTS_ANGLE_TODEGREES_OFFSET UNITYSDK_OFFSET(0x152058D0)
#define UNITYENGINE_UIELEMENTS_ANGLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15205770)
#define UNITYENGINE_UIELEMENTS_ANGLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152059F0)
#define UNITYENGINE_UIELEMENTS_ANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x151B9500)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Angle_TypeDefinitionIndex = 48792;

	struct alignas(4) Angle
	{
		::System::Single m_Value; // 0x10
		::UnityEngine::UIElements::Angle_Unit m_Unit; // 0x14

		::System::Void _ctor(::System::Single E195662459BB85EA, ::UnityEngine::UIElements::AngleUnit F3832CD45C0F8187)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::AngleUnit))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE__CTOR_OFFSET))(this, E195662459BB85EA, F3832CD45C0F8187);
		}

		::System::Void _ctor_1(::System::Single E195662459BB85EA, ::UnityEngine::UIElements::Angle_Unit F3832CD45C0F8187)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::Angle_Unit))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE__CTOR_1_OFFSET))(this, E195662459BB85EA, F3832CD45C0F8187);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::Angle AFCA99D64D1661F2, ::UnityEngine::UIElements::Angle F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Angle, ::UnityEngine::UIElements::Angle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_TOSTRING_OFFSET))(this);
		}

		::System::Single ToDegrees()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_TODEGREES_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::Angle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Angle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::Angle None()
		{
			return ((::UnityEngine::UIElements::Angle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_NONE_OFFSET))();
		}
		*/

		/*
		static ::UnityEngine::UIElements::Angle op_Implicit(::System::Single E195662459BB85EA)
		{
			return ((::UnityEngine::UIElements::Angle(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ANGLE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/
	};
}
