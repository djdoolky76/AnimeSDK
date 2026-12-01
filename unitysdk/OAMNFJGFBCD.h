#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define OAMNFJGFBCD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1291B210)
#define OAMNFJGFBCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1291B190)
#define OAMNFJGFBCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1291B250)

inline static constexpr unsigned int OAMNFJGFBCD_TypeDefinitionIndex = 42924;

class OAMNFJGFBCD : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMNFJGFBCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAMNFJGFBCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMNFJGFBCD_PBHNDPLMOKE_OFFSET))(this);
	}
};
