#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/half.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_HALF4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C628B0)
#define UNITY_MATHEMATICS_HALF4_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C622B0)
#define UNITY_MATHEMATICS_HALF4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C62260)
#define UNITY_MATHEMATICS_HALF4_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C62320)
#define UNITY_MATHEMATICS_HALF4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C62020)
#define UNITY_MATHEMATICS_HALF4__CTOR_OFFSET UNITYSDK_OFFSET(0x14C62300)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int half4_TypeDefinitionIndex = 60501;

	struct alignas(4) half4
	{
		::Unity::Mathematics::half x; // 0x10
		::Unity::Mathematics::half y; // 0x12
		::Unity::Mathematics::half z; // 0x14
		::Unity::Mathematics::half w; // 0x16

		::System::Void _ctor(::Unity::Mathematics::half EFF1A49B2A0B062F, ::Unity::Mathematics::half B2FA2A8D8BA6CCE4, ::Unity::Mathematics::half AD411FDC6890B367, ::Unity::Mathematics::half FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::half, ::Unity::Mathematics::half, ::Unity::Mathematics::half, ::Unity::Mathematics::half))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF4__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF4_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF4_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF4_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF4_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::half4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::half4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF4_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/
	};
}
