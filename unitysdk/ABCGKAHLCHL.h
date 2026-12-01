#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGIPDGHNLCF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LKLHAFDPNIC;
class MNAAEEIBKEJ;
namespace MoleMole::Battle { class Entity; }

#define ABCGKAHLCHL_BBEEOJBMAAJ_OFFSET UNITYSDK_OFFSET(0x14C25EC0)
#define ABCGKAHLCHL_NLMMIDGLNEF_OFFSET UNITYSDK_OFFSET(0x14C25E70)
#define ABCGKAHLCHL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C25D90)

inline static constexpr unsigned int ABCGKAHLCHL_TypeDefinitionIndex = 95101;

class ABCGKAHLCHL : public ::GGIPDGHNLCF
{
public:
	::MNAAEEIBKEJ* LDMBIMJOKPI; // 0x40
	::System::Single CBKIMGMLMPD; // 0x48
	::System::Single FAOHDPKBAMG; // 0x4C
	::System::Single POJJBKNPMOP; // 0x50
	::System::Single DGKJFEGEBDL; // 0x54
	::System::Single NCICMMNNHIN; // 0x58
	::System::Single KPEANODOKLM; // 0x5C
	::System::Single BLNCPNDLADH; // 0x60
	::System::Single FIIBLFKEHAO; // 0x64

	::System::Void _ctor(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ABCGKAHLCHL__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Int32 NLMMIDGLNEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCGKAHLCHL_NLMMIDGLNEF_OFFSET))(this);
	}

	::UnityEngine::Vector3 BBEEOJBMAAJ(::LKLHAFDPNIC* PHHDCIKMJBO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::LKLHAFDPNIC*))((::PBYTE)hIl2Cpp + ABCGKAHLCHL_BBEEOJBMAAJ_OFFSET))(this, PHHDCIKMJBO);
	}
};
