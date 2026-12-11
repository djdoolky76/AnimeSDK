#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/LengthUnit.h"
#include "unitysdk/UnityEngine/UIElements/Length_Unit.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_LENGTH_AUTO_OFFSET UNITYSDK_OFFSET(0x151FAE20)
#define UNITYENGINE_UIELEMENTS_LENGTH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151FAF00)
#define UNITYENGINE_UIELEMENTS_LENGTH_EQUALS_OFFSET UNITYSDK_OFFSET(0x151FAE30)
#define UNITYENGINE_UIELEMENTS_LENGTH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151D7780)
#define UNITYENGINE_UIELEMENTS_LENGTH_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x151FAE00)
#define UNITYENGINE_UIELEMENTS_LENGTH_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x151FAE80)
#define UNITYENGINE_UIELEMENTS_LENGTH_ISAUTO_OFFSET UNITYSDK_OFFSET(0x151FAE10)
#define UNITYENGINE_UIELEMENTS_LENGTH_ISNONE_OFFSET UNITYSDK_OFFSET(0x151FAE60)
#define UNITYENGINE_UIELEMENTS_LENGTH_NONE_OFFSET UNITYSDK_OFFSET(0x151FAE70)
#define UNITYENGINE_UIELEMENTS_LENGTH_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151C2CF0)
#define UNITYENGINE_UIELEMENTS_LENGTH_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x151FAE90)
#define UNITYENGINE_UIELEMENTS_LENGTH_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x151FAFB0)
#define UNITYENGINE_UIELEMENTS_LENGTH_PERCENT_OFFSET UNITYSDK_OFFSET(0x151D7CA0)
#define UNITYENGINE_UIELEMENTS_LENGTH_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x151FAF80)
#define UNITYENGINE_UIELEMENTS_LENGTH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151D7950)
#define UNITYENGINE_UIELEMENTS_LENGTH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151FAEC0)
#define UNITYENGINE_UIELEMENTS_LENGTH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x151FADD0)
#define UNITYENGINE_UIELEMENTS_LENGTH__CTOR_OFFSET UNITYSDK_OFFSET(0x151B9470)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Length_TypeDefinitionIndex = 48742;

	struct alignas(4) Length
	{
		::System::Single m_Value; // 0x10
		::UnityEngine::UIElements::Length_Unit m_Unit; // 0x14

		::System::Void _ctor(::System::Single E195662459BB85EA, ::UnityEngine::UIElements::LengthUnit F3832CD45C0F8187)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::LengthUnit))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH__CTOR_OFFSET))(this, E195662459BB85EA, F3832CD45C0F8187);
		}

		::System::Void _ctor_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_2(::System::Single E195662459BB85EA, ::UnityEngine::UIElements::Length_Unit F3832CD45C0F8187)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::Length_Unit))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH__CTOR_2_OFFSET))(this, E195662459BB85EA, F3832CD45C0F8187);
		}

		/*
		static ::UnityEngine::UIElements::Length Percent(::System::Single E195662459BB85EA)
		{
			return ((::UnityEngine::UIElements::Length(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_PERCENT_OFFSET))(E195662459BB85EA);
		}
		*/

		::UnityEngine::UIElements::LengthUnit get_unit()
		{
			return ((::UnityEngine::UIElements::LengthUnit(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_GET_UNIT_OFFSET))(this);
		}

		::System::Boolean IsAuto()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_ISAUTO_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::Length Auto()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_AUTO_OFFSET))();
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::Length AFCA99D64D1661F2, ::UnityEngine::UIElements::Length F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::Length EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_TOSTRING_OFFSET))(this);
		}

		::System::Boolean IsNone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_ISNONE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::Length None()
		{
			return ((::UnityEngine::UIElements::Length(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_NONE_OFFSET))();
		}
		*/

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::Length op_Implicit(::System::Single E195662459BB85EA)
		{
			return ((::UnityEngine::UIElements::Length(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::Length AFCA99D64D1661F2, ::UnityEngine::UIElements::Length F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Length, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LENGTH_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
