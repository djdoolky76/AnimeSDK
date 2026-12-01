#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JEDNLOPJGDF_EPIABHPKODA.h"

#define JEDNLOPJGDF_DEKNGOLDCFG_OFFSET UNITYSDK_OFFSET(0x1C912570)
#define JEDNLOPJGDF_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x1C912470)
#define JEDNLOPJGDF_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x1C912420)
#define JEDNLOPJGDF_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x1C9124C0)

inline static constexpr unsigned int JEDNLOPJGDF_TypeDefinitionIndex = 74918;

class JEDNLOPJGDF : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_JIIEJAHACHH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JEDNLOPJGDF_TypeDefinitionIndex)->GetStaticField(0x15130);
	}

	static ::System::Int32 OECMKIHHLPJ()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + JEDNLOPJGDF_OECMKIHHLPJ_OFFSET))();
	}

	static ::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEDNLOPJGDF_FBNEMGNHFCG_OFFSET))();
	}

	static ::JEDNLOPJGDF_EPIABHPKODA POPLGDIOJLN()
	{
		return ((::JEDNLOPJGDF_EPIABHPKODA(*)())((::PBYTE)hIl2Cpp + JEDNLOPJGDF_POPLGDIOJLN_OFFSET))();
	}

	static ::System::Boolean DEKNGOLDCFG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JEDNLOPJGDF_DEKNGOLDCFG_OFFSET))();
	}
};
