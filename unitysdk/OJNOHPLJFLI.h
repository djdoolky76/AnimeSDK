#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/KOCJDEDCLHC.h"

namespace System { class Action; }

#define OJNOHPLJFLI_ABBEDBMJKPO_OFFSET UNITYSDK_OFFSET(0x14A12F50)
#define OJNOHPLJFLI_BICGALEONCN_OFFSET UNITYSDK_OFFSET(0x14A12DE0)
#define OJNOHPLJFLI_COCNHCBFLOC_OFFSET UNITYSDK_OFFSET(0x14A12960)
#define OJNOHPLJFLI_DEBJBHHHOLL_OFFSET UNITYSDK_OFFSET(0x14A138C0)
#define OJNOHPLJFLI_DEHLEBFJLDM_OFFSET UNITYSDK_OFFSET(0x14A132D0)
#define OJNOHPLJFLI_GKKFFHEIJBN_OFFSET UNITYSDK_OFFSET(0x14A12A30)
#define OJNOHPLJFLI_GNOHKICJGKH_OFFSET UNITYSDK_OFFSET(0x14A13440)
#define OJNOHPLJFLI_GPHEDNJBDFE_OFFSET UNITYSDK_OFFSET(0x14A13560)
#define OJNOHPLJFLI_KJNMMHLHCNL_OFFSET UNITYSDK_OFFSET(0x14A134D0)
#define OJNOHPLJFLI_MPJMOJKKOFD_OFFSET UNITYSDK_OFFSET(0x14A13830)
#define OJNOHPLJFLI_OJNEBMCOLIL_OFFSET UNITYSDK_OFFSET(0x14A13240)
#define OJNOHPLJFLI_PBNMMAIDMDJ_OFFSET UNITYSDK_OFFSET(0x14A12FC0)
#define OJNOHPLJFLI__CTOR_OFFSET UNITYSDK_OFFSET(0x14A13230)

inline static constexpr unsigned int OJNOHPLJFLI_TypeDefinitionIndex = 54190;

class OJNOHPLJFLI : public ::KOCJDEDCLHC
{
public:
	::System::Action* KDHNECOIHKE; // 0x10
	::System::Action* JPODKGMCOME; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI__CTOR_OFFSET))(this);
	}

	::System::Void COCNHCBFLOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_COCNHCBFLOC_OFFSET))(this);
	}

	::System::Void GKKFFHEIJBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_GKKFFHEIJBN_OFFSET))(this);
	}

	::System::Void BICGALEONCN(::System::Action* PFMDDKMKGOI, ::System::Action* JPODKGMCOME)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_BICGALEONCN_OFFSET))(this, PFMDDKMKGOI, JPODKGMCOME);
	}

	::System::Void ABBEDBMJKPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_ABBEDBMJKPO_OFFSET))(this);
	}

	::System::Void PBNMMAIDMDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_PBNMMAIDMDJ_OFFSET))(this);
	}

	::System::Void OJNEBMCOLIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_OJNEBMCOLIL_OFFSET))(this);
	}

	::System::Void DEHLEBFJLDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_DEHLEBFJLDM_OFFSET))(this);
	}

	::System::Void GNOHKICJGKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_GNOHKICJGKH_OFFSET))(this);
	}

	::System::Void KJNMMHLHCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_KJNMMHLHCNL_OFFSET))(this);
	}

	::System::Void GPHEDNJBDFE(::KFPLIBLCPLG_BILLFDAJGAF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_GPHEDNJBDFE_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Void MPJMOJKKOFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_MPJMOJKKOFD_OFFSET))(this);
	}

	::System::Void DEBJBHHHOLL(::System::Action* JHCNJMPAMGC, ::System::Action* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + OJNOHPLJFLI_DEBJBHHHOLL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
