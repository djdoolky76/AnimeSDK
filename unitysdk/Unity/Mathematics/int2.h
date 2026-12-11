#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/bool2.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_INT2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C6E1B0)
#define UNITY_MATHEMATICS_INT2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C6E140)
#define UNITY_MATHEMATICS_INT2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C6E160)
#define UNITY_MATHEMATICS_INT2_GET_XYXY_OFFSET UNITYSDK_OFFSET(0x14C6E190)
#define UNITY_MATHEMATICS_INT2_OP_ADDITION_1_OFFSET UNITYSDK_OFFSET(0x14C6E380)
#define UNITY_MATHEMATICS_INT2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C6E210)
#define UNITY_MATHEMATICS_INT2_OP_BITWISEOR_OFFSET UNITYSDK_OFFSET(0x14C6E3A0)
#define UNITY_MATHEMATICS_INT2_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x14C6E1F0)
#define UNITY_MATHEMATICS_INT2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C6E230)
#define UNITY_MATHEMATICS_INT2_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x14C6E080)
#define UNITY_MATHEMATICS_INT2_OP_RIGHTSHIFT_OFFSET UNITYSDK_OFFSET(0x14C6E280)
#define UNITY_MATHEMATICS_INT2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14C6E260)
#define UNITY_MATHEMATICS_INT2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C6E2A0)
#define UNITY_MATHEMATICS_INT2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C6E0B0)
#define UNITY_MATHEMATICS_INT2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C6E240)
#define UNITY_MATHEMATICS_INT2__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14C6E250)
#define UNITY_MATHEMATICS_INT2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6E1E0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int int2_TypeDefinitionIndex = 60526;

	struct alignas(4) int2
	{
		static ::Unity::Mathematics::int2* StaticGet_zero()
		{
			return (::Unity::Mathematics::int2*)Il2CppClass::FromTypeDefinitionIndex(int2_TypeDefinitionIndex)->GetStaticField(0xB510, 1);
		}
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14

		::System::Void _ctor(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_2(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2__CTOR_2_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		static ::Unity::Mathematics::bool2 op_LessThan(::Unity::Mathematics::int2 AFCA99D64D1661F2, ::Unity::Mathematics::int2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool2(*)(::Unity::Mathematics::int2, ::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_LESSTHAN_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::Unity::Mathematics::int2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_GETHASHCODE_OFFSET))(this);
		}

		/*
		::Unity::Mathematics::int4 get_xyxy()
		{
			return ((::Unity::Mathematics::int4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_GET_XYXY_OFFSET))(this);
		}
		*/

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		static ::Unity::Mathematics::int2 op_Division(::Unity::Mathematics::int2 AFCA99D64D1661F2, ::System::Int32 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::int2(*)(::Unity::Mathematics::int2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::int2 op_Addition(::Unity::Mathematics::int2 AFCA99D64D1661F2, ::System::Int32 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::int2(*)(::Unity::Mathematics::int2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::int2 op_Implicit(::System::Int32 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::int2(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::int2 op_Subtraction(::Unity::Mathematics::int2 AFCA99D64D1661F2, ::System::Int32 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::int2(*)(::Unity::Mathematics::int2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::int2 op_RightShift(::Unity::Mathematics::int2 EFF1A49B2A0B062F, ::System::Int32 FE6160C56CD6FF71)
		{
			return ((::Unity::Mathematics::int2(*)(::Unity::Mathematics::int2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_RIGHTSHIFT_OFFSET))(EFF1A49B2A0B062F, FE6160C56CD6FF71);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		static ::Unity::Mathematics::int2 op_Addition_1(::Unity::Mathematics::int2 AFCA99D64D1661F2, ::Unity::Mathematics::int2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::int2(*)(::Unity::Mathematics::int2, ::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_ADDITION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::int2 op_BitwiseOr(::Unity::Mathematics::int2 AFCA99D64D1661F2, ::Unity::Mathematics::int2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::int2(*)(::Unity::Mathematics::int2, ::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT2_OP_BITWISEOR_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
