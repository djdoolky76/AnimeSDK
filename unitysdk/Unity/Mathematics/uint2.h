#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_UINT2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C6EB70)
#define UNITY_MATHEMATICS_UINT2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C6EA40)
#define UNITY_MATHEMATICS_UINT2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C6EA60)
#define UNITY_MATHEMATICS_UINT2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C6EA00)
#define UNITY_MATHEMATICS_UINT2_OP_BITWISEAND_OFFSET UNITYSDK_OFFSET(0x14C6EA20)
#define UNITY_MATHEMATICS_UINT2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14C6E9D0)
#define UNITY_MATHEMATICS_UINT2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C6EA90)
#define UNITY_MATHEMATICS_UINT2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C6E940)
#define UNITY_MATHEMATICS_UINT2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6E9F0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int uint2_TypeDefinitionIndex = 60530;

	struct alignas(4) uint2
	{
		::System::UInt32 x; // 0x10
		::System::UInt32 y; // 0x14

		::System::Void _ctor(::System::UInt32 EFF1A49B2A0B062F, ::System::UInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::uint2 op_Multiply(::Unity::Mathematics::uint2 AFCA99D64D1661F2, ::Unity::Mathematics::uint2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint2(*)(::Unity::Mathematics::uint2, ::Unity::Mathematics::uint2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::uint2 op_Addition(::Unity::Mathematics::uint2 AFCA99D64D1661F2, ::Unity::Mathematics::uint2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint2(*)(::Unity::Mathematics::uint2, ::Unity::Mathematics::uint2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::uint2 op_BitwiseAnd(::Unity::Mathematics::uint2 AFCA99D64D1661F2, ::System::UInt32 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint2(*)(::Unity::Mathematics::uint2, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_OP_BITWISEAND_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals(::Unity::Mathematics::uint2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::uint2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT2_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
