#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_UINT4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C62FC0)
#define UNITY_MATHEMATICS_UINT4_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C62BB0)
#define UNITY_MATHEMATICS_UINT4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C62C70)
#define UNITY_MATHEMATICS_UINT4_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C628E0)
#define UNITY_MATHEMATICS_UINT4_OP_BITWISEAND_1_OFFSET UNITYSDK_OFFSET(0x14C62CA0)
#define UNITY_MATHEMATICS_UINT4_OP_BITWISEAND_OFFSET UNITYSDK_OFFSET(0x14C62910)
#define UNITY_MATHEMATICS_UINT4_OP_BITWISEOR_OFFSET UNITYSDK_OFFSET(0x14C62BF0)
#define UNITY_MATHEMATICS_UINT4_OP_EXCLUSIVEOR_OFFSET UNITYSDK_OFFSET(0x14C62C40)
#define UNITY_MATHEMATICS_UINT4_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14C62CD0)
#define UNITY_MATHEMATICS_UINT4_OP_ONESCOMPLEMENT_OFFSET UNITYSDK_OFFSET(0x14C62940)
#define UNITY_MATHEMATICS_UINT4_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C62D10)
#define UNITY_MATHEMATICS_UINT4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C62980)
#define UNITY_MATHEMATICS_UINT4__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C62C20)
#define UNITY_MATHEMATICS_UINT4__CTOR_OFFSET UNITYSDK_OFFSET(0x14C62970)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int uint4_TypeDefinitionIndex = 60503;

	struct alignas(4) uint4
	{
		::System::UInt32 x; // 0x10
		::System::UInt32 y; // 0x14
		::System::UInt32 z; // 0x18
		::System::UInt32 w; // 0x1C

		::System::Void _ctor(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::System::UInt32 EFF1A49B2A0B062F, ::System::UInt32 B2FA2A8D8BA6CCE4, ::System::UInt32 AD411FDC6890B367, ::System::UInt32 FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4__CTOR_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		/*
		static ::Unity::Mathematics::uint4 op_Addition(::Unity::Mathematics::uint4 AFCA99D64D1661F2, ::Unity::Mathematics::uint4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint4(*)(::Unity::Mathematics::uint4, ::Unity::Mathematics::uint4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::uint4 op_BitwiseAnd(::Unity::Mathematics::uint4 AFCA99D64D1661F2, ::Unity::Mathematics::uint4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint4(*)(::Unity::Mathematics::uint4, ::Unity::Mathematics::uint4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_OP_BITWISEAND_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::uint4 op_OnesComplement(::Unity::Mathematics::uint4 B46EDD121193FFAE)
		{
			return ((::Unity::Mathematics::uint4(*)(::Unity::Mathematics::uint4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_OP_ONESCOMPLEMENT_OFFSET))(B46EDD121193FFAE);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		static ::Unity::Mathematics::uint4 op_BitwiseOr(::Unity::Mathematics::uint4 AFCA99D64D1661F2, ::Unity::Mathematics::uint4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint4(*)(::Unity::Mathematics::uint4, ::Unity::Mathematics::uint4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_OP_BITWISEOR_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::uint4 op_ExclusiveOr(::Unity::Mathematics::uint4 AFCA99D64D1661F2, ::Unity::Mathematics::uint4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint4(*)(::Unity::Mathematics::uint4, ::Unity::Mathematics::uint4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_OP_EXCLUSIVEOR_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::uint4 op_BitwiseAnd_1(::Unity::Mathematics::uint4 AFCA99D64D1661F2, ::System::UInt32 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint4(*)(::Unity::Mathematics::uint4, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_OP_BITWISEAND_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::uint4 op_Multiply(::Unity::Mathematics::uint4 AFCA99D64D1661F2, ::Unity::Mathematics::uint4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::uint4(*)(::Unity::Mathematics::uint4, ::Unity::Mathematics::uint4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::uint4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::uint4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_UINT4_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/
	};
}
