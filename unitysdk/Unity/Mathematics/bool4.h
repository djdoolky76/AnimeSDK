#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_BOOL4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C60560)
#define UNITY_MATHEMATICS_BOOL4_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C60510)
#define UNITY_MATHEMATICS_BOOL4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C605C0)
#define UNITY_MATHEMATICS_BOOL4_OP_LOGICALNOT_OFFSET UNITYSDK_OFFSET(0x14C60500)
#define UNITY_MATHEMATICS_BOOL4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C60630)
#define UNITY_MATHEMATICS_BOOL4__CTOR_OFFSET UNITYSDK_OFFSET(0x14C60610)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int bool4_TypeDefinitionIndex = 60493;

	struct alignas(4) bool4
	{
		::System::Boolean x; // 0x10
		::System::Boolean y; // 0x11
		::System::Boolean z; // 0x12
		::System::Boolean w; // 0x13

		::System::Void _ctor(::System::Boolean EFF1A49B2A0B062F, ::System::Boolean B2FA2A8D8BA6CCE4, ::System::Boolean AD411FDC6890B367, ::System::Boolean FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL4__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		/*
		static ::Unity::Mathematics::bool4 op_LogicalNot(::Unity::Mathematics::bool4 B46EDD121193FFAE)
		{
			return ((::Unity::Mathematics::bool4(*)(::Unity::Mathematics::bool4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL4_OP_LOGICALNOT_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		::System::Boolean Equals(::Unity::Mathematics::bool4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::bool4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL4_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL4_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL4_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL4_TOSTRING_OFFSET))(this);
		}
	};
}
