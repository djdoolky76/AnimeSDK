#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_BOOL2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C60030)
#define UNITY_MATHEMATICS_BOOL2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C60000)
#define UNITY_MATHEMATICS_BOOL2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C60070)
#define UNITY_MATHEMATICS_BOOL2_OP_BITWISEAND_OFFSET UNITYSDK_OFFSET(0x14C600A0)
#define UNITY_MATHEMATICS_BOOL2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C600C0)
#define UNITY_MATHEMATICS_BOOL2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C600B0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int bool2_TypeDefinitionIndex = 60489;

	struct alignas(4) bool2
	{
		::System::Boolean x; // 0x10
		::System::Boolean y; // 0x11

		::System::Void _ctor(::System::Boolean EFF1A49B2A0B062F, ::System::Boolean B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL2__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		::System::Boolean Equals(::Unity::Mathematics::bool2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::bool2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL2_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL2_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL2_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::bool2 op_BitwiseAnd(::Unity::Mathematics::bool2 AFCA99D64D1661F2, ::Unity::Mathematics::bool2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool2(*)(::Unity::Mathematics::bool2, ::Unity::Mathematics::bool2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL2_OP_BITWISEAND_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL2_TOSTRING_OFFSET))(this);
		}
	};
}
