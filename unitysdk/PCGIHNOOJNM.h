#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCGIHNOOJNM_BLCECGBLGKM.h"
#include "unitysdk/PCGIHNOOJNM_IHLDLMMOODB.h"
#include "unitysdk/System/Object.h"

#define PCGIHNOOJNM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E2F9A0)

inline static constexpr unsigned int PCGIHNOOJNM_TypeDefinitionIndex = 42016;

class PCGIHNOOJNM : public ::System::Object
{
public:
	static ::PCGIHNOOJNM_IHLDLMMOODB* StaticGet_EABIFEHPKAK()
	{
		return (::PCGIHNOOJNM_IHLDLMMOODB*)Il2CppClass::FromTypeDefinitionIndex(PCGIHNOOJNM_TypeDefinitionIndex)->GetStaticField(0xCB00);
	}
	static ::PCGIHNOOJNM_BLCECGBLGKM* StaticGet_GKOGFGINPFJ()
	{
		return (::PCGIHNOOJNM_BLCECGBLGKM*)Il2CppClass::FromTypeDefinitionIndex(PCGIHNOOJNM_TypeDefinitionIndex)->GetStaticField(0xCB1C);
	}
	static ::PCGIHNOOJNM_BLCECGBLGKM* StaticGet_GKPLOLILHCO()
	{
		return (::PCGIHNOOJNM_BLCECGBLGKM*)Il2CppClass::FromTypeDefinitionIndex(PCGIHNOOJNM_TypeDefinitionIndex)->GetStaticField(0xCB34);
	}
	static ::PCGIHNOOJNM_IHLDLMMOODB* StaticGet_KAFBKLAPAHH()
	{
		return (::PCGIHNOOJNM_IHLDLMMOODB*)Il2CppClass::FromTypeDefinitionIndex(PCGIHNOOJNM_TypeDefinitionIndex)->GetStaticField(0xCB4C);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCGIHNOOJNM__CCTOR_OFFSET))();
	}
};
