#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIDPDOOOECN.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"

#define FEOMBPPLGCE_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x154EC210)
#define FEOMBPPLGCE__CTOR_OFFSET UNITYSDK_OFFSET(0x154EC2F0)

inline static constexpr unsigned int FEOMBPPLGCE_TypeDefinitionIndex = 50592;

class FEOMBPPLGCE : public ::EIDPDOOOECN
{
public:
	::System::Single LALGIKAPBMG; // 0x10
	::System::Single PBNNHCENACE; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMBPPLGCE__CTOR_OFFSET))(this);
	}

	::MoleMole::NAPInput::IMUData INCCCDJNING(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::MoleMole::NAPInput::IMUData(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + FEOMBPPLGCE_INCCCDJNING_OFFSET))(this, PDMNIFPMHAK);
	}
};
