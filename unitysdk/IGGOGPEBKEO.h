#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CAMCEJHDNNH;

#define IGGOGPEBKEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1167E680)

inline static constexpr unsigned int IGGOGPEBKEO_TypeDefinitionIndex = 87625;

struct alignas(8) IGGOGPEBKEO
{
	static ::IGGOGPEBKEO* StaticGet_CCEECIOJPNO()
	{
		return (::IGGOGPEBKEO*)Il2CppClass::FromTypeDefinitionIndex(IGGOGPEBKEO_TypeDefinitionIndex)->GetStaticField(0x506A0);
	}
	::CAMCEJHDNNH* FBDMMCBNPCJ; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGGOGPEBKEO__CCTOR_OFFSET))();
	}
};
