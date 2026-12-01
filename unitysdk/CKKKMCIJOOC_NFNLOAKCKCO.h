#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKKKMCIJOOC;
namespace System { class Action; }

#define CKKKMCIJOOC_NFNLOAKCKCO_KEHBCCPIOGD_OFFSET UNITYSDK_OFFSET(0x191C22C0)
#define CKKKMCIJOOC_NFNLOAKCKCO_NJHKCFCGOAC_OFFSET UNITYSDK_OFFSET(0x191C2230)
#define CKKKMCIJOOC_NFNLOAKCKCO__CTOR_OFFSET UNITYSDK_OFFSET(0x191C2220)

inline static constexpr unsigned int CKKKMCIJOOC_NFNLOAKCKCO_TypeDefinitionIndex = 45232;

class CKKKMCIJOOC_NFNLOAKCKCO : public ::System::Object
{
public:
	::System::Action* NDHIOAMFAFK; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18
	::CKKKMCIJOOC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_NFNLOAKCKCO__CTOR_OFFSET))(this);
	}

	::System::Void NJHKCFCGOAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_NFNLOAKCKCO_NJHKCFCGOAC_OFFSET))(this);
	}

	::System::Void KEHBCCPIOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_NFNLOAKCKCO_KEHBCCPIOGD_OFFSET))(this);
	}
};
