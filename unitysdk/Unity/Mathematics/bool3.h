#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_BOOL3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C6E040)
#define UNITY_MATHEMATICS_BOOL3_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C6E010)
#define UNITY_MATHEMATICS_BOOL3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C6DFD0)
#define UNITY_MATHEMATICS_BOOL3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C6DF20)
#define UNITY_MATHEMATICS_BOOL3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6DF10)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int bool3_TypeDefinitionIndex = 60524;

	struct alignas(4) bool3
	{
		::System::Boolean x; // 0x10
		::System::Boolean y; // 0x11
		::System::Boolean z; // 0x12

		::System::Void _ctor(::System::Boolean EFF1A49B2A0B062F, ::System::Boolean B2FA2A8D8BA6CCE4, ::System::Boolean AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL3__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL3_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL3_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::Unity::Mathematics::bool3 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::bool3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL3_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_BOOL3_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
