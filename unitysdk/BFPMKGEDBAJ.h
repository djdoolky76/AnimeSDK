#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGIPDGHNLCF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IEAIGMHOHFH;
class LKLHAFDPNIC;
class MFGAHCEBGLE;
class MNAAEEIBKEJ;
namespace MoleMole::Battle { class Entity; }

#define BFPMKGEDBAJ_BBEEOJBMAAJ_OFFSET UNITYSDK_OFFSET(0x17DE6A00)
#define BFPMKGEDBAJ_NLMMIDGLNEF_OFFSET UNITYSDK_OFFSET(0x17DE69B0)
#define BFPMKGEDBAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17DE6750)

inline static constexpr unsigned int BFPMKGEDBAJ_TypeDefinitionIndex = 44711;

class BFPMKGEDBAJ : public ::GGIPDGHNLCF
{
public:
	::MNAAEEIBKEJ* LDMBIMJOKPI; // 0x40
	::IEAIGMHOHFH* PELIPACOFIN; // 0x48
	::MFGAHCEBGLE* OAFAJBIIFCO; // 0x50
	::System::Single KEIPNNMPEDD; // 0x58
	::System::Single PMHGODFCBPE; // 0x5C
	::System::Single BBDMNCGNJMI; // 0x60
	::System::Single GCLGPANBPLF; // 0x64

	::System::Void _ctor(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BFPMKGEDBAJ__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Int32 NLMMIDGLNEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFPMKGEDBAJ_NLMMIDGLNEF_OFFSET))(this);
	}

	::UnityEngine::Vector3 BBEEOJBMAAJ(::LKLHAFDPNIC* PHHDCIKMJBO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::LKLHAFDPNIC*))((::PBYTE)hIl2Cpp + BFPMKGEDBAJ_BBEEOJBMAAJ_OFFSET))(this, PHHDCIKMJBO);
	}
};
