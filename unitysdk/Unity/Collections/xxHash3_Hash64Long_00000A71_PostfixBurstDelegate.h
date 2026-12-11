#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_POSTFIXBURSTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B39820)
#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_POSTFIXBURSTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B397A0)

namespace Unity::Collections
{
	inline static constexpr unsigned int xxHash3_Hash64Long_00000A71_PostfixBurstDelegate_TypeDefinitionIndex = 59384;

	class xxHash3_Hash64Long_00000A71_PostfixBurstDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* param_0, ::System::IntPtr param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_POSTFIXBURSTDELEGATE__CTOR_OFFSET))(this, param_0, param_1);
		}

		::System::UInt64 Invoke(::PVOID ED98CF975E7FF3B0, ::PVOID BBF0633549F8E249, ::System::Int64 A766843D968F3F74, ::PVOID EC25F7669E9E2238)
		{
			return ((::System::UInt64(*)(::PVOID, ::PVOID, ::PVOID, ::System::Int64, ::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_POSTFIXBURSTDELEGATE_INVOKE_OFFSET))(this, ED98CF975E7FF3B0, BBF0633549F8E249, A766843D968F3F74, EC25F7669E9E2238);
		}
	};
}
