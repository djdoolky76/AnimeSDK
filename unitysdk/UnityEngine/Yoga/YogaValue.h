#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Yoga/YogaUnit.h"

namespace System { class Object; }

#define UNITYENGINE_YOGA_YOGAVALUE_AUTO_OFFSET UNITYSDK_OFFSET(0x1523B6F0)
#define UNITYENGINE_YOGA_YOGAVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1523B840)
#define UNITYENGINE_YOGA_YOGAVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1523B7A0)
#define UNITYENGINE_YOGA_YOGAVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1523B750)
#define UNITYENGINE_YOGA_YOGAVALUE_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x1523B6E0)
#define UNITYENGINE_YOGA_YOGAVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1523B700)
#define UNITYENGINE_YOGA_YOGAVALUE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1523B710)
#define UNITYENGINE_YOGA_YOGAVALUE_PERCENT_OFFSET UNITYSDK_OFFSET(0x1523B780)
#define UNITYENGINE_YOGA_YOGAVALUE_POINT_OFFSET UNITYSDK_OFFSET(0x1523B730)

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int YogaValue_TypeDefinitionIndex = 48919;

	struct alignas(4) YogaValue
	{
		::System::Single value; // 0x10
		::UnityEngine::Yoga::YogaUnit unit; // 0x14

		::UnityEngine::Yoga::YogaUnit get_Unit()
		{
			return ((::UnityEngine::Yoga::YogaUnit(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_GET_UNIT_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Yoga::YogaValue Auto()
		{
			return ((::UnityEngine::Yoga::YogaValue(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_AUTO_OFFSET))();
		}
		*/

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Yoga::YogaValue op_Implicit(::System::Single E7C5A6A9F59B05C7)
		{
			return ((::UnityEngine::Yoga::YogaValue(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_OP_IMPLICIT_OFFSET))(E7C5A6A9F59B05C7);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Yoga::YogaValue Point(::System::Single E195662459BB85EA)
		{
			return ((::UnityEngine::Yoga::YogaValue(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_POINT_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::UnityEngine::Yoga::YogaValue Percent(::System::Single E195662459BB85EA)
		{
			return ((::UnityEngine::Yoga::YogaValue(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_PERCENT_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Yoga::YogaValue EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Yoga::YogaValue))((::PBYTE)hIl2Cpp + UNITYENGINE_YOGA_YOGAVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
