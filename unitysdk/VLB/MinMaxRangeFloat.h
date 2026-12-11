#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }

#define VLB_MINMAXRANGEFLOAT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1534DE20)
#define VLB_MINMAXRANGEFLOAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1534DD30)
#define VLB_MINMAXRANGEFLOAT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1534DD60)
#define VLB_MINMAXRANGEFLOAT_GETLERPEDVALUE_OFFSET UNITYSDK_OFFSET(0x1534DEA0)
#define VLB_MINMAXRANGEFLOAT_GET_ASVECTOR2_OFFSET UNITYSDK_OFFSET(0x1534DCD0)
#define VLB_MINMAXRANGEFLOAT_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1534DED0)
#define VLB_MINMAXRANGEFLOAT_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1534DDD0)
#define VLB_MINMAXRANGEFLOAT_GET_RANDOMVALUE_OFFSET UNITYSDK_OFFSET(0x1534DCE0)
#define VLB_MINMAXRANGEFLOAT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1534DD00)
#define VLB_MINMAXRANGEFLOAT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1534DDE0)
#define VLB_MINMAXRANGEFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x1534DE10)

namespace VLB
{
	inline static constexpr unsigned int MinMaxRangeFloat_TypeDefinitionIndex = 59009;

	struct alignas(4) MinMaxRangeFloat
	{
		::System::Single m_MinValue; // 0x10
		::System::Single m_MaxValue; // 0x14

		::System::Void _ctor(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::UnityEngine::Vector2 get_asVector2()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_GET_ASVECTOR2_OFFSET))(this);
		}

		::System::Single get_randomValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_GET_RANDOMVALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::VLB::MinMaxRangeFloat AFCA99D64D1661F2, ::VLB::MinMaxRangeFloat F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::VLB::MinMaxRangeFloat, ::VLB::MinMaxRangeFloat))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_GETHASHCODE_OFFSET))(this);
		}

		::System::Single get_minValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_GET_MINVALUE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::VLB::MinMaxRangeFloat EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::VLB::MinMaxRangeFloat))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::VLB::MinMaxRangeFloat AFCA99D64D1661F2, ::VLB::MinMaxRangeFloat F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::VLB::MinMaxRangeFloat, ::VLB::MinMaxRangeFloat))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Single GetLerpedValue(::System::Single EDB5C20722BDE782)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_GETLERPEDVALUE_OFFSET))(this, EDB5C20722BDE782);
		}

		::System::Single get_maxValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_MINMAXRANGEFLOAT_GET_MAXVALUE_OFFSET))(this);
		}
	};
}
