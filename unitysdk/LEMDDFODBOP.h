#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System { class Action; }

#define LEMDDFODBOP_FNKGKNDAJMJ_OFFSET UNITYSDK_OFFSET(0x180CA980)

inline static constexpr unsigned int LEMDDFODBOP_TypeDefinitionIndex = 50044;

class LEMDDFODBOP : public ::System::Object
{
public:
	static ::System::Void FNKGKNDAJMJ(::System::UInt32 FNEIGMENILP, ::MoleMole::EntityHandle GKLLGGAELNG, ::System::Action* LACNGPIHBON, ::System::Action* FEMONEHIEBJ, ::System::Boolean INNLGMGOOKA)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::EntityHandle, ::System::Action*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + LEMDDFODBOP_FNKGKNDAJMJ_OFFSET))(FNEIGMENILP, GKLLGGAELNG, LACNGPIHBON, FEMONEHIEBJ, INNLGMGOOKA);
	}
};
