#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/half.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_HALF3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C6E500)
#define UNITY_MATHEMATICS_HALF3_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C6E4D0)
#define UNITY_MATHEMATICS_HALF3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C6E910)
#define UNITY_MATHEMATICS_HALF3_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C6E860)
#define UNITY_MATHEMATICS_HALF3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C6E540)
#define UNITY_MATHEMATICS_HALF3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6E3B0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int half3_TypeDefinitionIndex = 60528;

	struct alignas(4) half3
	{
		::Unity::Mathematics::half x; // 0x10
		::Unity::Mathematics::half y; // 0x12
		::Unity::Mathematics::half z; // 0x14

		::System::Void _ctor(::Unity::Mathematics::float3 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF3__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		::System::Boolean Equals(::Unity::Mathematics::half3 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::half3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF3_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF3_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF3_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF3_TOSTRING_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_HALF3_GETHASHCODE_OFFSET))(this);
		}
	};
}
