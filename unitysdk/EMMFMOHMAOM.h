#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define EMMFMOHMAOM_CNKMEPLBPEP_OFFSET UNITYSDK_OFFSET(0x17126F70)
#define EMMFMOHMAOM_FBAHBEJHKIN_OFFSET UNITYSDK_OFFSET(0x17126F80)
#define EMMFMOHMAOM_HCOLNPCCANF_OFFSET UNITYSDK_OFFSET(0x17126F50)
#define EMMFMOHMAOM_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x17126F30)
#define EMMFMOHMAOM_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x17126F40)
#define EMMFMOHMAOM_OJODOPEMAJC_OFFSET UNITYSDK_OFFSET(0x17126F60)
#define EMMFMOHMAOM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17126CF0)
#define EMMFMOHMAOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17126C20)
#define EMMFMOHMAOM__CTOR_OFFSET UNITYSDK_OFFSET(0x17126EA0)

inline static constexpr unsigned int EMMFMOHMAOM_TypeDefinitionIndex = 69071;

class EMMFMOHMAOM : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28
	::MonoUITableScrollV2* _MGLJADLODOF_k__BackingField; // 0x30
	::MoleMole::MonoGamepadModule* _KFEEPOLOACG_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFMOHMAOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_PBHNDPLMOKE_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoGamepadModule* HCOLNPCCANF()
	{
		return ((::MoleMole::MonoGamepadModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_HCOLNPCCANF_OFFSET))(this);
	}

	::System::Void OJODOPEMAJC(::MoleMole::MonoGamepadModule* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_OJODOPEMAJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CNKMEPLBPEP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_CNKMEPLBPEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* FBAHBEJHKIN()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFMOHMAOM_FBAHBEJHKIN_OFFSET))(this);
	}
};
