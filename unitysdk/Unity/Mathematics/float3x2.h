#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT3X2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C5FC90)
#define UNITY_MATHEMATICS_FLOAT3X2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C5F600)
#define UNITY_MATHEMATICS_FLOAT3X2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C5F5B0)
#define UNITY_MATHEMATICS_FLOAT3X2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C5F5A0)
#define UNITY_MATHEMATICS_FLOAT3X2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C5FCF0)
#define UNITY_MATHEMATICS_FLOAT3X2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C5F670)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float3x2_TypeDefinitionIndex = 60487;

	struct alignas(4) float3x2
	{
		::Unity::Mathematics::float3 c0; // 0x10
		::Unity::Mathematics::float3 c1; // 0x1C

		::Unity::Mathematics::float3& get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::Unity::Mathematics::float3&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X2_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X2_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X2_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X2_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::float3x2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3x2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X2_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X2_TOSTRING_1_OFFSET))(this);
		}
	};
}
