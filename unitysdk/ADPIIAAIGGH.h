#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGIPDGHNLCF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IEAIGMHOHFH;
class LKLHAFDPNIC;
class MFGAHCEBGLE;
class MNAAEEIBKEJ;
namespace MoleMole::Battle { class Entity; }

#define ADPIIAAIGGH_BBEEOJBMAAJ_OFFSET UNITYSDK_OFFSET(0x136DB260)
#define ADPIIAAIGGH_NLMMIDGLNEF_OFFSET UNITYSDK_OFFSET(0x136DB210)
#define ADPIIAAIGGH_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x136DBB30)
#define ADPIIAAIGGH__CTOR_OFFSET UNITYSDK_OFFSET(0x136DAFB0)

inline static constexpr unsigned int ADPIIAAIGGH_TypeDefinitionIndex = 71715;

class ADPIIAAIGGH : public ::GGIPDGHNLCF
{
public:
	::MNAAEEIBKEJ* LDMBIMJOKPI; // 0x40
	::IEAIGMHOHFH* PELIPACOFIN; // 0x48
	::MFGAHCEBGLE* OAFAJBIIFCO; // 0x50
	::System::Single GCLGPANBPLF; // 0x58
	::System::Single PMHGODFCBPE; // 0x5C
	::System::Single GAIBBJPENIO; // 0x60

	::System::Void _ctor(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ADPIIAAIGGH__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Int32 NLMMIDGLNEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPIIAAIGGH_NLMMIDGLNEF_OFFSET))(this);
	}

	::UnityEngine::Vector3 BBEEOJBMAAJ(::LKLHAFDPNIC* PHHDCIKMJBO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::LKLHAFDPNIC*))((::PBYTE)hIl2Cpp + ADPIIAAIGGH_BBEEOJBMAAJ_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean PFNHGPFCJCD(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ADPIIAAIGGH_PFNHGPFCJCD_OFFSET))(this, KDGLIEKCDJB);
	}
};
