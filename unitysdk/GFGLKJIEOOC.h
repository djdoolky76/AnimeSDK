#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole { class MonsterSpecialIdleEntry; }

#define GFGLKJIEOOC_ACLHOKBBHDK_OFFSET UNITYSDK_OFFSET(0x17C84560)
#define GFGLKJIEOOC_CIGPLHNLFEL_OFFSET UNITYSDK_OFFSET(0x17C843A0)

inline static constexpr unsigned int GFGLKJIEOOC_TypeDefinitionIndex = 92628;

class GFGLKJIEOOC : public ::System::Object
{
public:
	static ::System::Void CIGPLHNLFEL(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Int32 DPFBONOOPFG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + GFGLKJIEOOC_CIGPLHNLFEL_OFFSET))(BKPCDAMPGJF, DPFBONOOPFG);
	}

	static ::System::Void ACLHOKBBHDK(::MoleMole::EntityHandle BKPCDAMPGJF, ::MoleMole::MonsterSpecialIdleEntry* JOOHBIIBBIK)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::MoleMole::MonsterSpecialIdleEntry*))((::PBYTE)hIl2Cpp + GFGLKJIEOOC_ACLHOKBBHDK_OFFSET))(BKPCDAMPGJF, JOOHBIIBBIK);
	}
};
