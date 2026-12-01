#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCKKPPFPA.h"
#include "unitysdk/KLFIPFGKMAB.h"

namespace MoleMole::Battle { class Entity; }

#define FKHFPAPNGBA_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x18E9F790)
#define FKHFPAPNGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E9F720)

inline static constexpr unsigned int FKHFPAPNGBA_TypeDefinitionIndex = 70681;

class FKHFPAPNGBA : public ::CIDCKKPPFPA
{
public:
	::KLFIPFGKMAB HOMGPODDBOF; // 0x48
	::KLFIPFGKMAB HHBMEJODCFL; // 0x58

	::System::Void _ctor(::KLFIPFGKMAB& BPBGDGFBCGD, ::KLFIPFGKMAB& GEKEAKINOBB)
	{
		return ((::System::Void(*)(::PVOID, ::KLFIPFGKMAB&, ::KLFIPFGKMAB&))((::PBYTE)hIl2Cpp + FKHFPAPNGBA__CTOR_OFFSET))(this, BPBGDGFBCGD, GEKEAKINOBB);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + FKHFPAPNGBA_MKEBKMILPPC_OFFSET))(this, GKLLGGAELNG);
	}
};
