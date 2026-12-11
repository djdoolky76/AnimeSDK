#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_HALF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C698A0)
#define UNITY_MATHEMATICS_HALF_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C69820)
#define UNITY_MATHEMATICS_HALF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C69530)
#define UNITY_MATHEMATICS_HALF_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x14C695A0)
#define UNITY_MATHEMATICS_HALF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14C69620)
#define UNITY_MATHEMATICS_HALF_OP_EXPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14C69840)
#define UNITY_MATHEMATICS_HALF_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x14C694D0)
#define UNITY_MATHEMATICS_HALF_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C69540)
#define UNITY_MATHEMATICS_HALF_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C696B0)
#define UNITY_MATHEMATICS_HALF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C69630)
#define UNITY_MATHEMATICS_HALF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C697C0)
#define UNITY_MATHEMATICS_HALF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C695B0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int half_TypeDefinitionIndex = 60518;

	struct alignas(4) half
	{
		::System::UInt16 value; // 0x10

		::System::Void _ctor(::System::Double EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		static ::Unity::Mathematics::half op_Explicit(::System::Double EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::half(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_OP_EXPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Single op_Implicit(::Unity::Mathematics::half AA42009FA25CF70C)
		{
			return ((::System::Single(*)(::Unity::Mathematics::half))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_OP_IMPLICIT_OFFSET))(AA42009FA25CF70C);
		}
		*/

		static ::System::Single get_MinValue()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_GET_MINVALUE_OFFSET))();
		}

		/*
		static ::System::Boolean op_Equality(::Unity::Mathematics::half AFCA99D64D1661F2, ::Unity::Mathematics::half F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::half, ::Unity::Mathematics::half))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		static ::Unity::Mathematics::half op_Explicit_1(::System::Single EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::half(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_OP_EXPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::half F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::half))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/
	};
}
