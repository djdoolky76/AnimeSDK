#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;
namespace MoleMole::Battle { class Entity; }

#define EEGHNPOGGLP_ABCOOJIMIEI_OFFSET UNITYSDK_OFFSET(0x1715A1C0)
#define EEGHNPOGGLP_DAILCOKLBLH_OFFSET UNITYSDK_OFFSET(0x1715B180)
#define EEGHNPOGGLP_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x1715C1D0)
#define EEGHNPOGGLP_FCLPPMDJIIC_OFFSET UNITYSDK_OFFSET(0x1715BFA0)
#define EEGHNPOGGLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1715C140)
#define EEGHNPOGGLP_JJDIMKKPCHC_OFFSET UNITYSDK_OFFSET(0x1715AE50)
#define EEGHNPOGGLP_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x17157CA0)
#define EEGHNPOGGLP_MACFOPOFLBF_OFFSET UNITYSDK_OFFSET(0x1715C0B0)
#define EEGHNPOGGLP_NONONDHGINH_OFFSET UNITYSDK_OFFSET(0x1715BB90)
#define EEGHNPOGGLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17157BF0)
#define EEGHNPOGGLP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1715C260)
#define EEGHNPOGGLP_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1715BFE0)
#define EEGHNPOGGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1715C0A0)

inline static constexpr unsigned int EEGHNPOGGLP_TypeDefinitionIndex = 80615;

class EEGHNPOGGLP : public ::GPPFIDGEEIJ
{
public:
	// static const ::System::String* PPFJEIICDGJ; // 0x0
	::System::Int32 EDMPAPCGJML; // 0x60
	::System::Int32 GIGECKIOFPO; // 0x64
	::System::Boolean HLKOCBKEPOL; // 0x68
	::System::Byte _padding0[0x3];
	::System::Int32 EMADJGMDDLH; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void FCLPPMDJIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_FCLPPMDJIIC_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void MACFOPOFLBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_MACFOPOFLBF_OFFSET))(this);
	}

	::System::Void JJDIMKKPCHC(::System::Int32 EDNKEKEEFMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_JJDIMKKPCHC_OFFSET))(this, EDNKEKEEFMM);
	}

	::System::Void DAILCOKLBLH(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::System::Single NJPLEHPCIOK, ::System::Int32 GLKEIJLNOEK, ::System::Int32 OAAECFKDJNM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_DAILCOKLBLH_OFFSET))(this, IGGLFNJMIMD, KDGLIEKCDJB, NJPLEHPCIOK, GLKEIJLNOEK, OAAECFKDJNM);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void ABCOOJIMIEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_ABCOOJIMIEI_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NONONDHGINH(::System::Int32 IGAHLPMDIJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_NONONDHGINH_OFFSET))(this, IGAHLPMDIJD);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGHNPOGGLP_PKBFKEOLKMJ_OFFSET))(this);
	}
};
