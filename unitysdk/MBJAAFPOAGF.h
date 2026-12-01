#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/SpaceType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/NAPInput/Attitude.h"

#define MBJAAFPOAGF_AAJFPGMKOPB_OFFSET UNITYSDK_OFFSET(0x11D66750)
#define MBJAAFPOAGF_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x11D66670)

inline static constexpr unsigned int MBJAAFPOAGF_TypeDefinitionIndex = 73590;

class MBJAAFPOAGF : public ::System::Object
{
public:
	static ::MoleMole::NAPInput::Attitude OOEFFNHLOAH(::MoleMole::NAPInput::Attitude& MHKJHPKDFBG, ::MoleMole::NAPInput::Attitude& DPIMBMCHBIO, ::Foundation::SpaceType OFJGFGLCCAF)
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::MoleMole::NAPInput::Attitude&, ::MoleMole::NAPInput::Attitude&, ::Foundation::SpaceType))((::PBYTE)hIl2Cpp + MBJAAFPOAGF_OOEFFNHLOAH_OFFSET))(MHKJHPKDFBG, DPIMBMCHBIO, OFJGFGLCCAF);
	}

	static ::MoleMole::NAPInput::Attitude AAJFPGMKOPB(::MoleMole::NAPInput::Attitude& GPMPDIGCOMM, ::MoleMole::NAPInput::Attitude& KNIJMGMHKNA, ::Foundation::SpaceType OFJGFGLCCAF)
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::MoleMole::NAPInput::Attitude&, ::MoleMole::NAPInput::Attitude&, ::Foundation::SpaceType))((::PBYTE)hIl2Cpp + MBJAAFPOAGF_AAJFPGMKOPB_OFFSET))(GPMPDIGCOMM, KNIJMGMHKNA, OFJGFGLCCAF);
	}
};
