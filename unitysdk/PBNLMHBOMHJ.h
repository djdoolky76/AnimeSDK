#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PBNLMHBOMHJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x195924B0)

inline static constexpr unsigned int PBNLMHBOMHJ_TypeDefinitionIndex = 71800;

struct alignas(4) PBNLMHBOMHJ
{
	static ::PBNLMHBOMHJ* StaticGet_PHHMHDLEOEA()
	{
		return (::PBNLMHBOMHJ*)Il2CppClass::FromTypeDefinitionIndex(PBNLMHBOMHJ_TypeDefinitionIndex)->GetStaticField(0x15B40);
	}
	::System::Boolean ECACDOOHAPK; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBNLMHBOMHJ__CCTOR_OFFSET))();
	}
};
