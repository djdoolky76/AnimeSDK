#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_DOUBLE2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C604D0)
#define UNITY_MATHEMATICS_DOUBLE2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C603B0)
#define UNITY_MATHEMATICS_DOUBLE2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C60340)
#define UNITY_MATHEMATICS_DOUBLE2_GET_XY_OFFSET UNITYSDK_OFFSET(0x14C60330)
#define UNITY_MATHEMATICS_DOUBLE2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C602F0)
#define UNITY_MATHEMATICS_DOUBLE2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14C60420)
#define UNITY_MATHEMATICS_DOUBLE2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14C60380)
#define UNITY_MATHEMATICS_DOUBLE2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C60440)
#define UNITY_MATHEMATICS_DOUBLE2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C60150)
#define UNITY_MATHEMATICS_DOUBLE2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C603F0)
#define UNITY_MATHEMATICS_DOUBLE2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C60320)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int double2_TypeDefinitionIndex = 60491;

	struct alignas(4) double2
	{
		static ::Unity::Mathematics::double2* StaticGet_zero()
		{
			return (::Unity::Mathematics::double2*)Il2CppClass::FromTypeDefinitionIndex(double2_TypeDefinitionIndex)->GetStaticField(0xB500, 1);
		}
		::System::Double x; // 0x10
		::System::Double y; // 0x18

		::System::Void _ctor(::System::Double EFF1A49B2A0B062F, ::System::Double B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		::System::Void _ctor_1(::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		static ::Unity::Mathematics::double2 op_Implicit(::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::double2(*)(::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::double2 get_xy()
		{
			return ((::Unity::Mathematics::double2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_GET_XY_OFFSET))(this);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::double2 op_Subtraction(::Unity::Mathematics::double2 AFCA99D64D1661F2, ::Unity::Mathematics::double2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::double2(*)(::Unity::Mathematics::double2, ::Unity::Mathematics::double2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		static ::Unity::Mathematics::double2 op_Multiply(::Unity::Mathematics::double2 AFCA99D64D1661F2, ::System::Double F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::double2(*)(::Unity::Mathematics::double2, ::System::Double))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_TOSTRING_1_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::double2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::double2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_DOUBLE2_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/
	};
}
