#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class CAIJLPCMBFP_BECNPAPALHP;
namespace System { class Action; }

#define CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM_CFCDKGNFFAI_OFFSET UNITYSDK_OFFSET(0x14233BB0)
#define CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM_KKNGJPAMFIK_OFFSET UNITYSDK_OFFSET(0x14233E70)
#define CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14233BA0)

inline static constexpr unsigned int CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM_TypeDefinitionIndex = 60773;

class CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10
	::CAIJLPCMBFP_BECNPAPALHP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM__CTOR_OFFSET))(this);
	}

	::System::Void CFCDKGNFFAI(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM_CFCDKGNFFAI_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::Void KKNGJPAMFIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_BECNPAPALHP_CAFDPGLKDNM_KKNGJPAMFIK_OFFSET))(this);
	}
};
