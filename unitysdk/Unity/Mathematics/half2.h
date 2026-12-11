#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/half.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_HALF2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C6ED60)
#define UNITY_MATHEMATICS_HALF2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C6EBA0)
#define UNITY_MATHEMATICS_HALF2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C6ED40)
#define UNITY_MATHEMATICS_HALF2_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x14C6ED80)
#define UNITY_MATHEMATICS_HALF2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C6EE50)
#define UNITY_MATHEMATICS_HALF2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C6EBD0)
#define UNITY_MATHEMATICS_HALF2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C6EC70)
#define UNITY_MATHEMATICS_HALF2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6EC60)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int half2_TypeDefinitionIndex = 60532;

	struct alignas(4) half2
	{
		::Unity::Mathematics::half x; // 0x10
		::Unity::Mathematics::half y; // 0x12

		::System::Void _ctor(::Unity::Mathematics::half EFF1A49B2A0B062F, ::Unity::Mathematics::half B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::half, ::Unity::Mathematics::half))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		::System::Void _ctor_1(::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::half2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::half2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::half2 op_Explicit(::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::half2(*)(::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2_OP_EXPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF2_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}
	};
}
