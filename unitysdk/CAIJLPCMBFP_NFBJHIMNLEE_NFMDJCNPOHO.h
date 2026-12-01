#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAIJLPCMBFP_NFBJHIMNLEE;
namespace System { class Action; }

#define CAIJLPCMBFP_NFBJHIMNLEE_NFMDJCNPOHO_DHLKLOAPHAO_OFFSET UNITYSDK_OFFSET(0x15AA64F0)
#define CAIJLPCMBFP_NFBJHIMNLEE_NFMDJCNPOHO__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA64E0)

inline static constexpr unsigned int CAIJLPCMBFP_NFBJHIMNLEE_NFMDJCNPOHO_TypeDefinitionIndex = 60776;

class CAIJLPCMBFP_NFBJHIMNLEE_NFMDJCNPOHO : public ::System::Object
{
public:
	::CAIJLPCMBFP_NFBJHIMNLEE* FNBOEMNMCMG; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_NFBJHIMNLEE_NFMDJCNPOHO__CTOR_OFFSET))(this);
	}

	::System::Void DHLKLOAPHAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_NFBJHIMNLEE_NFMDJCNPOHO_DHLKLOAPHAO_OFFSET))(this);
	}
};
