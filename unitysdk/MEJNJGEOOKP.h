#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAKPIILJADI;
class ONMKLGEALFG;

#define MEJNJGEOOKP_ECKHFCAPEEB_OFFSET UNITYSDK_OFFSET(0x163069D0)
#define MEJNJGEOOKP__CCTOR_OFFSET UNITYSDK_OFFSET(0x163069B0)

inline static constexpr unsigned int MEJNJGEOOKP_TypeDefinitionIndex = 87516;

class MEJNJGEOOKP : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_MIGEOFOJJEF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MEJNJGEOOKP_TypeDefinitionIndex)->GetStaticField(0xB700);
	}
	static ::System::Int32* StaticGet_JLPCFHFNNGC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MEJNJGEOOKP_TypeDefinitionIndex)->GetStaticField(0xB704);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEJNJGEOOKP__CCTOR_OFFSET))();
	}

	static ::ONMKLGEALFG* ECKHFCAPEEB(::MAKPIILJADI* PHHDCIKMJBO)
	{
		return ((::ONMKLGEALFG*(*)(::MAKPIILJADI*))((::PBYTE)hIl2Cpp + MEJNJGEOOKP_ECKHFCAPEEB_OFFSET))(PHHDCIKMJBO);
	}
};
