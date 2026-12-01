#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define IABBILLDEIP_PHEODCCKBOO_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x15CB5D20)
#define IABBILLDEIP_PHEODCCKBOO_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x15CB5D10)
#define IABBILLDEIP_PHEODCCKBOO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15CB5BB0)
#define IABBILLDEIP_PHEODCCKBOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CB5B10)
#define IABBILLDEIP_PHEODCCKBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB5C80)

inline static constexpr unsigned int IABBILLDEIP_PHEODCCKBOO_TypeDefinitionIndex = 85538;

class IABBILLDEIP_PHEODCCKBOO : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* LHLPBDBGJED; // 0x0
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABBILLDEIP_PHEODCCKBOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IABBILLDEIP_PHEODCCKBOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + IABBILLDEIP_PHEODCCKBOO_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABBILLDEIP_PHEODCCKBOO_PBHNDPLMOKE_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + IABBILLDEIP_PHEODCCKBOO_IDJIPBGKGCM_OFFSET))(this);
	}
};
