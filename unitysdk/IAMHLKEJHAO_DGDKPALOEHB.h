#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define IAMHLKEJHAO_DGDKPALOEHB__CCTOR_OFFSET UNITYSDK_OFFSET(0x11666600)
#define IAMHLKEJHAO_DGDKPALOEHB__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int IAMHLKEJHAO_DGDKPALOEHB_TypeDefinitionIndex = 55428;

struct alignas(8) IAMHLKEJHAO_DGDKPALOEHB
{
	static ::IAMHLKEJHAO_DGDKPALOEHB* StaticGet_MCMGCLBGKIB()
	{
		return (::IAMHLKEJHAO_DGDKPALOEHB*)Il2CppClass::FromTypeDefinitionIndex(IAMHLKEJHAO_DGDKPALOEHB_TypeDefinitionIndex)->GetStaticField(0x50880);
	}
	static ::IAMHLKEJHAO_DGDKPALOEHB* StaticGet_IPKCBEGHAAD()
	{
		return (::IAMHLKEJHAO_DGDKPALOEHB*)Il2CppClass::FromTypeDefinitionIndex(IAMHLKEJHAO_DGDKPALOEHB_TypeDefinitionIndex)->GetStaticField(0x50890);
	}
	static ::IAMHLKEJHAO_DGDKPALOEHB* StaticGet_KHDHLFMHJPL()
	{
		return (::IAMHLKEJHAO_DGDKPALOEHB*)Il2CppClass::FromTypeDefinitionIndex(IAMHLKEJHAO_DGDKPALOEHB_TypeDefinitionIndex)->GetStaticField(0x508A0);
	}
	::System::UInt64 PHJMDAFLPPL; // 0x10
	::System::String* BGMJBPILAPC; // 0x18

	::System::Void _ctor(::System::UInt64 PHJMDAFLPPL, ::System::String* BGMJBPILAPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_DGDKPALOEHB__CTOR_OFFSET))(this, PHJMDAFLPPL, BGMJBPILAPC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAMHLKEJHAO_DGDKPALOEHB__CCTOR_OFFSET))();
	}
};
