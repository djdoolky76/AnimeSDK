#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EAMAHOMJPDC;
class HINLOFJIEFL;
class JKFCGFLFDMD_CJIHKMFAKMG;

#define HINLOFJIEFL_KCBOMCDFGFP_BAMLPELMKGD_OFFSET UNITYSDK_OFFSET(0x178C9AE0)
#define HINLOFJIEFL_KCBOMCDFGFP__CTOR_OFFSET UNITYSDK_OFFSET(0x178C9AD0)

inline static constexpr unsigned int HINLOFJIEFL_KCBOMCDFGFP_TypeDefinitionIndex = 64258;

class HINLOFJIEFL_KCBOMCDFGFP : public ::System::Object
{
public:
	::EAMAHOMJPDC* JNBABCFPNPB; // 0x10
	::JKFCGFLFDMD_CJIHKMFAKMG* OFBPAKBGPOJ; // 0x18
	::HINLOFJIEFL* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_KCBOMCDFGFP__CTOR_OFFSET))(this);
	}

	::System::Void BAMLPELMKGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_KCBOMCDFGFP_BAMLPELMKGD_OFFSET))(this);
	}
};
