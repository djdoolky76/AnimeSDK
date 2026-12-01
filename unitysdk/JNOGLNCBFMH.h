#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBCGHPAMKFB.h"
#include "unitysdk/LLCCNFJCNAK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

#define JNOGLNCBFMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B6AEF0)
#define JNOGLNCBFMH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x810390)
#define JNOGLNCBFMH__CTOR_OFFSET UNITYSDK_OFFSET(0x810370)

inline static constexpr unsigned int JNOGLNCBFMH_TypeDefinitionIndex = 53201;

struct alignas(8) JNOGLNCBFMH
{
	static ::JNOGLNCBFMH* StaticGet_CCEECIOJPNO()
	{
		return (::JNOGLNCBFMH*)Il2CppClass::FromTypeDefinitionIndex(JNOGLNCBFMH_TypeDefinitionIndex)->GetStaticField(0xEAB0);
	}
	::System::Int32 PLKMLECBOOF; // 0x10
	::System::Int32 MEHLOJAEBFL; // 0x14
	::BBCGHPAMKFB JHKNCDIJFDE; // 0x18
	::System::Nullable_1<::LLCCNFJCNAK> MBHPCMOCPBB; // 0x1C

	::System::Void _ctor(::System::Int32 CCPFDLKAHNP, ::System::Int32 FBFBHPGAPOJ, ::BBCGHPAMKFB EDLHIBBHHIK, ::System::Nullable_1<::LLCCNFJCNAK> NEHFKAKPDIE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::BBCGHPAMKFB, ::System::Nullable_1<::LLCCNFJCNAK>))((::PBYTE)hIl2Cpp + JNOGLNCBFMH__CTOR_OFFSET))(this, CCPFDLKAHNP, FBFBHPGAPOJ, EDLHIBBHHIK, NEHFKAKPDIE);
	}

	::System::Void _ctor_1(::BBCGHPAMKFB EDLHIBBHHIK, ::LLCCNFJCNAK NEHFKAKPDIE)
	{
		return ((::System::Void(*)(::PVOID, ::BBCGHPAMKFB, ::LLCCNFJCNAK))((::PBYTE)hIl2Cpp + JNOGLNCBFMH__CTOR_1_OFFSET))(this, EDLHIBBHHIK, NEHFKAKPDIE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNOGLNCBFMH__CCTOR_OFFSET))();
	}
};
