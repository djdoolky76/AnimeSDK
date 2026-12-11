#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/TimeUnit.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TIMEVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x151E6780)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x151E6700)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x151D9670)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x151E67B0)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x151E6910)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x151E67C0)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x151E6900)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x151D96B0)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151E67F0)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151B94C0)
#define UNITYENGINE_UIELEMENTS_TIMEVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x151D8620)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TimeValue_TypeDefinitionIndex = 48642;

	struct alignas(4) TimeValue
	{
		::System::Single m_Value; // 0x10
		::UnityEngine::UIElements::TimeUnit m_Unit; // 0x14

		::System::Void _ctor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Single E195662459BB85EA, ::UnityEngine::UIElements::TimeUnit F3832CD45C0F8187)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::TimeUnit))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE__CTOR_1_OFFSET))(this, E195662459BB85EA, F3832CD45C0F8187);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::UIElements::TimeUnit get_unit()
		{
			return ((::UnityEngine::UIElements::TimeUnit(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_GET_UNIT_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::TimeValue EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::TimeValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::TimeValue op_Implicit(::System::Single E195662459BB85EA)
		{
			return ((::UnityEngine::UIElements::TimeValue(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::UIElements::TimeValue AFCA99D64D1661F2, ::UnityEngine::UIElements::TimeValue F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TimeValue, ::UnityEngine::UIElements::TimeValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::TimeValue AFCA99D64D1661F2, ::UnityEngine::UIElements::TimeValue F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TimeValue, ::UnityEngine::UIElements::TimeValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMEVALUE_GET_VALUE_OFFSET))(this);
		}
	};
}
