#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGIPOJMOBAL.h"

namespace MoleMole::Battle { class Entity; }

#define FOPAILOBFGM_KBFDCBGDOIL_OFFSET UNITYSDK_OFFSET(0x17774170)
#define FOPAILOBFGM_NNEHINEHIMP_OFFSET UNITYSDK_OFFSET(0x17774010)
#define FOPAILOBFGM_PKKMAGNPKPM_OFFSET UNITYSDK_OFFSET(0x17774000)
#define FOPAILOBFGM__CTOR_OFFSET UNITYSDK_OFFSET(0x17773FF0)

inline static constexpr unsigned int FOPAILOBFGM_TypeDefinitionIndex = 70536;

class FOPAILOBFGM : public ::LGIPOJMOBAL
{
public:
	::System::UInt32 _KHMIBDMBBPE_k__BackingField; // 0x78
	::System::Int32 KFIEEOAGFOJ; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPAILOBFGM__CTOR_OFFSET))(this);
	}

	::System::Void PKKMAGNPKPM(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOPAILOBFGM_PKKMAGNPKPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::Entity* NNEHINEHIMP()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPAILOBFGM_NNEHINEHIMP_OFFSET))(this);
	}

	::System::UInt32 KBFDCBGDOIL()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPAILOBFGM_KBFDCBGDOIL_OFFSET))(this);
	}
};
