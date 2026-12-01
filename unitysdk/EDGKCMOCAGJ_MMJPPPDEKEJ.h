#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAGCFNBKHLD.h"
#include "unitysdk/System/Object.h"

class EDGKCMOCAGJ_NNMHMJFFDEL;
namespace MoleMole::Battle { class Entity; }

#define EDGKCMOCAGJ_MMJPPPDEKEJ_MDPLIHNKFPO_OFFSET UNITYSDK_OFFSET(0x144480A0)
#define EDGKCMOCAGJ_MMJPPPDEKEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14448090)

inline static constexpr unsigned int EDGKCMOCAGJ_MMJPPPDEKEJ_TypeDefinitionIndex = 85076;

class EDGKCMOCAGJ_MMJPPPDEKEJ : public ::System::Object
{
public:
	::FAGCFNBKHLD GOFMHBMIAJO; // 0x10
	::EDGKCMOCAGJ_NNMHMJFFDEL* JOKIHLJDNPP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_MMJPPPDEKEJ__CTOR_OFFSET))(this);
	}

	::System::Boolean MDPLIHNKFPO(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* BKMONKKMDHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_MMJPPPDEKEJ_MDPLIHNKFPO_OFFSET))(this, FMCGPINOEPE, BKMONKKMDHA);
	}
};
