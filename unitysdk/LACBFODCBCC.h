#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BINHJHNMPAP.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapRightZenkovContext; }
template <typename T> class PGMHFOFPNIN_1;

#define LACBFODCBCC_BGMNFLENFMP_OFFSET UNITYSDK_OFFSET(0x180B9460)
#define LACBFODCBCC_EHLJNEGJFJH_OFFSET UNITYSDK_OFFSET(0x180B9810)
#define LACBFODCBCC_FELBDBGOKJM_OFFSET UNITYSDK_OFFSET(0x180B9780)
#define LACBFODCBCC_HJJNHOILHKO_OFFSET UNITYSDK_OFFSET(0x180B9330)
#define LACBFODCBCC_IAEALKNAMMA_OFFSET UNITYSDK_OFFSET(0x180B9510)
#define LACBFODCBCC_KCDECHMJAKE_OFFSET UNITYSDK_OFFSET(0x180B9720)
#define LACBFODCBCC_MBKNNIFIJKP_OFFSET UNITYSDK_OFFSET(0x180B9690)
#define LACBFODCBCC_MFPPCGECCDO_OFFSET UNITYSDK_OFFSET(0x180B9900)
#define LACBFODCBCC_MHFMKDBPGML_OFFSET UNITYSDK_OFFSET(0x180B9600)
#define LACBFODCBCC_PJMLMEKKPNO_OFFSET UNITYSDK_OFFSET(0x180B9950)
#define LACBFODCBCC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x180B8450)
#define LACBFODCBCC__CTOR_OFFSET UNITYSDK_OFFSET(0x180B95B0)

inline static constexpr unsigned int LACBFODCBCC_TypeDefinitionIndex = 81235;

class LACBFODCBCC : public ::DPIOKDHLOJJ
{
public:
	// static const ::System::String* BENDJFIDANI; // 0x0
	// static const ::System::String* KKEKKJPJFOE; // 0x0
	::PGMHFOFPNIN_1<::System::Boolean>* JOKAMPAPEIF; // 0x50
	::PGMHFOFPNIN_1<::BINHJHNMPAP>* MMBIJCBHLGI; // 0x58
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRightZenkovContext*>* CKBOMHMGDEE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACBFODCBCC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LACBFODCBCC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void HJJNHOILHKO(::MoleMole::UIControllerContextBase* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LACBFODCBCC_HJJNHOILHKO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void BGMNFLENFMP(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LACBFODCBCC_BGMNFLENFMP_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void IAEALKNAMMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACBFODCBCC_IAEALKNAMMA_OFFSET))(this);
	}

	::System::Void MHFMKDBPGML(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LACBFODCBCC_MHFMKDBPGML_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MBKNNIFIJKP(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + LACBFODCBCC_MBKNNIFIJKP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KCDECHMJAKE(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LACBFODCBCC_KCDECHMJAKE_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void FELBDBGOKJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACBFODCBCC_FELBDBGOKJM_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* EHLJNEGJFJH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACBFODCBCC_EHLJNEGJFJH_OFFSET))(this);
	}

	::System::Int32 MFPPCGECCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACBFODCBCC_MFPPCGECCDO_OFFSET))(this);
	}

	::System::Boolean PJMLMEKKPNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LACBFODCBCC_PJMLMEKKPNO_OFFSET))(this);
	}
};
