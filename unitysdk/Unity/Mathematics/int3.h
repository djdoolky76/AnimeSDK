#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_INT3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C670F0)
#define UNITY_MATHEMATICS_INT3_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C670B0)
#define UNITY_MATHEMATICS_INT3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C67300)
#define UNITY_MATHEMATICS_INT3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C671C0)
#define UNITY_MATHEMATICS_INT3_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C671F0)
#define UNITY_MATHEMATICS_INT3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C67110)
#define UNITY_MATHEMATICS_INT3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C670E0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int int3_TypeDefinitionIndex = 60512;

	struct alignas(4) int3
	{
		static ::Unity::Mathematics::int3* StaticGet_zero()
		{
			return (::Unity::Mathematics::int3*)Il2CppClass::FromTypeDefinitionIndex(int3_TypeDefinitionIndex)->GetStaticField(0x8E54, 1);
		}
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14
		::System::Int32 z; // 0x18

		::System::Void _ctor(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT3__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT3_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::int3 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::int3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT3_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT3_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::int3 op_Addition(::Unity::Mathematics::int3 AFCA99D64D1661F2, ::Unity::Mathematics::int3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::int3(*)(::Unity::Mathematics::int3, ::Unity::Mathematics::int3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT3_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT3_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT3_GETHASHCODE_OFFSET))(this);
		}
	};
}
