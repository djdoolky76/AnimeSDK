#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define OBDGMDOIJCN_CNKMEPLBPEP_OFFSET UNITYSDK_OFFSET(0x158EA660)
#define OBDGMDOIJCN_FBAHBEJHKIN_OFFSET UNITYSDK_OFFSET(0x158EA640)
#define OBDGMDOIJCN_HCOLNPCCANF_OFFSET UNITYSDK_OFFSET(0x158EA670)
#define OBDGMDOIJCN_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x158EA690)
#define OBDGMDOIJCN_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x158EA680)
#define OBDGMDOIJCN_OJODOPEMAJC_OFFSET UNITYSDK_OFFSET(0x158EA650)
#define OBDGMDOIJCN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x158EA400)
#define OBDGMDOIJCN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x158EA330)
#define OBDGMDOIJCN__CTOR_OFFSET UNITYSDK_OFFSET(0x158EA5B0)

inline static constexpr unsigned int OBDGMDOIJCN_TypeDefinitionIndex = 58274;

class OBDGMDOIJCN : public ::HMFKLNIKKFM
{
public:
	::MoleMole::MonoGamepadModule* _KFEEPOLOACG_k__BackingField; // 0x28
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x30
	::MonoUITableScrollV2* _MGLJADLODOF_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDGMDOIJCN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MonoUITableScrollV2* FBAHBEJHKIN()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_FBAHBEJHKIN_OFFSET))(this);
	}

	::System::Void OJODOPEMAJC(::MoleMole::MonoGamepadModule* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_OJODOPEMAJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void CNKMEPLBPEP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_CNKMEPLBPEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoGamepadModule* HCOLNPCCANF()
	{
		return ((::MoleMole::MonoGamepadModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_HCOLNPCCANF_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDGMDOIJCN_IDJIPBGKGCM_OFFSET))(this);
	}
};
