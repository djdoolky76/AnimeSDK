#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT2X3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C67AC0)
#define UNITY_MATHEMATICS_FLOAT2X3_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C67A30)
#define UNITY_MATHEMATICS_FLOAT2X3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C67320)
#define UNITY_MATHEMATICS_FLOAT2X3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C67AB0)
#define UNITY_MATHEMATICS_FLOAT2X3_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14C673A0)
#define UNITY_MATHEMATICS_FLOAT2X3_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C67B60)
#define UNITY_MATHEMATICS_FLOAT2X3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C67410)
#define UNITY_MATHEMATICS_FLOAT2X3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C67B50)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float2x3_TypeDefinitionIndex = 60513;

	struct alignas(4) float2x3
	{
		::Unity::Mathematics::float2 c0; // 0x10
		::Unity::Mathematics::float2 c1; // 0x18
		::Unity::Mathematics::float2 c2; // 0x20

		::System::Void _ctor(::Unity::Mathematics::float2 A5200CDFA31EC338, ::Unity::Mathematics::float2 F462F3258057AC42, ::Unity::Mathematics::float2 FC0F5E5C5A7EE448)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3__CTOR_OFFSET))(this, A5200CDFA31EC338, F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::float2x3 op_Subtraction(::Unity::Mathematics::float2x3 AFCA99D64D1661F2, ::Unity::Mathematics::float2x3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2x3(*)(::Unity::Mathematics::float2x3, ::Unity::Mathematics::float2x3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		::System::Boolean Equals(::Unity::Mathematics::float2x3 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float2x3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::Unity::Mathematics::float2& get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::Unity::Mathematics::float2&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X3_TOSTRING_1_OFFSET))(this);
		}
	};
}
