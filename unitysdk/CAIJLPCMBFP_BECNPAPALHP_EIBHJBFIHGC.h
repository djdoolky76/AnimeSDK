#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class CAIJLPCMBFP_BECNPAPALHP;
namespace System { class Action; }

#define CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC_JOIFDCDMGCI_OFFSET UNITYSDK_OFFSET(0x1B578040)
#define CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC_KFAHIHDHNNF_OFFSET UNITYSDK_OFFSET(0x1B578190)
#define CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B578030)

inline static constexpr unsigned int CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC_TypeDefinitionIndex = 60774;

class CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC : public ::System::Object
{
public:
	::CAIJLPCMBFP_BECNPAPALHP* FNBOEMNMCMG; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC__CTOR_OFFSET))(this);
	}

	::System::Void JOIFDCDMGCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC_JOIFDCDMGCI_OFFSET))(this);
	}

	::System::Void KFAHIHDHNNF(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_BECNPAPALHP_EIBHJBFIHGC_KFAHIHDHNNF_OFFSET))(this, BKPCDAMPGJF);
	}
};
