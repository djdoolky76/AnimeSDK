#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHNJMFHEILO.h"
#include "unitysdk/GEGECJOFFMB.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class HackerDroneConfig; }

#define HIILCGKPMDM__CTOR_OFFSET UNITYSDK_OFFSET(0x188C4660)

inline static constexpr unsigned int HIILCGKPMDM_TypeDefinitionIndex = 77098;

class HIILCGKPMDM : public ::System::Object
{
public:
	::EHNJMFHEILO AANKLNIBOOO; // 0x10
	::GEGECJOFFMB NMCHPEDBHFF; // 0x30
	::MoleMole::EntityHandle AAOCPBIGLIL; // 0x58
	::MoleMole::Config::HackerDroneConfig* LJCBHDIOOEK; // 0x68

	::System::Void _ctor(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::Config::HackerDroneConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Config::HackerDroneConfig*))((::PBYTE)hIl2Cpp + HIILCGKPMDM__CTOR_OFFSET))(this, GKLLGGAELNG, HBJOMBHDEDL);
	}
};
