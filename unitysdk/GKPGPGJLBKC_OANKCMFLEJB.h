#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class GKPGPGJLBKC;

#define GKPGPGJLBKC_OANKCMFLEJB_HPIMFDHMHON_OFFSET UNITYSDK_OFFSET(0x151FBA90)
#define GKPGPGJLBKC_OANKCMFLEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x151FBA80)

inline static constexpr unsigned int GKPGPGJLBKC_OANKCMFLEJB_TypeDefinitionIndex = 79899;

class GKPGPGJLBKC_OANKCMFLEJB : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::GKPGPGJLBKC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_OANKCMFLEJB__CTOR_OFFSET))(this);
	}

	::System::Void HPIMFDHMHON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_OANKCMFLEJB_HPIMFDHMHON_OFFSET))(this);
	}
};
