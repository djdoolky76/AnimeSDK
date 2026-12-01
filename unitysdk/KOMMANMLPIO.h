#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCKEONMKEFN.h"
#include "unitysdk/MHBPLIIMEOP.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/BrEntityType.h"

class DFPBBBKOBAP;
class MONEJHJMKLK;

#define KOMMANMLPIO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1F8D5A70)
#define KOMMANMLPIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D59F0)

inline static constexpr unsigned int KOMMANMLPIO_TypeDefinitionIndex = 97769;

class KOMMANMLPIO : public ::MHBPLIIMEOP
{
public:
	::Il2CppArray<::System::UInt64>* MBENNFGFEIE; // 0x20
	::Il2CppArray<::System::UInt32>* BOCAFNFHCLE; // 0x28
	::Il2CppArray<::MCKEONMKEFN>* AINNCJDBFAD; // 0x30
	::Il2CppArray<::MoleMole::Arcade::BallsRace::BrEntityType>* PPFNGPHNPPO; // 0x38

	::System::Void _ctor(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOMMANMLPIO__CTOR_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Void KBMCCJFGBFI(::MONEJHJMKLK* GKLLGGAELNG, ::DFPBBBKOBAP* DFEDHHBCFFG, ::System::Int32 IGDADEKCFMG, ::System::UInt64 ELOALDMDPBH)
	{
		return ((::System::Void(*)(::PVOID, ::MONEJHJMKLK*, ::DFPBBBKOBAP*, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + KOMMANMLPIO_KBMCCJFGBFI_OFFSET))(this, GKLLGGAELNG, DFEDHHBCFFG, IGDADEKCFMG, ELOALDMDPBH);
	}
};
