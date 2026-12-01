#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIEALELKABP.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/NOGFBINPFMK.h"

class ADLACKJAPPI;
class MMHPAPDELOA;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole::Config { class ConfigHollowCameraStretchV2; }

#define IDABFNEIOHH_ANAEFDBNBIP_OFFSET UNITYSDK_OFFSET(0x14820EB0)
#define IDABFNEIOHH_BAOILBACAIM_OFFSET UNITYSDK_OFFSET(0x14821520)
#define IDABFNEIOHH_BJHHHKPDKNK_OFFSET UNITYSDK_OFFSET(0x14821460)
#define IDABFNEIOHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14820910)
#define IDABFNEIOHH_FPHFGFJAEPC_OFFSET UNITYSDK_OFFSET(0x14820F90)
#define IDABFNEIOHH_GCLEJLGNIBC_OFFSET UNITYSDK_OFFSET(0x14821510)
#define IDABFNEIOHH_HIPONFDGHED_OFFSET UNITYSDK_OFFSET(0x14821070)
#define IDABFNEIOHH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14821540)
#define IDABFNEIOHH_HPFIMMLPAJL_OFFSET UNITYSDK_OFFSET(0x14821410)
#define IDABFNEIOHH_JLAPONKOMMC_OFFSET UNITYSDK_OFFSET(0x14821530)
#define IDABFNEIOHH_KOKIFAPNPJM_OFFSET UNITYSDK_OFFSET(0x14821420)
#define IDABFNEIOHH_LGMEECGCANA_OFFSET UNITYSDK_OFFSET(0x14821440)
#define IDABFNEIOHH_NBFOCPGEOGO_OFFSET UNITYSDK_OFFSET(0x14821500)
#define IDABFNEIOHH_NCJBLEEMDFA_OFFSET UNITYSDK_OFFSET(0x148214F0)
#define IDABFNEIOHH_NOACHANFIAD_OFFSET UNITYSDK_OFFSET(0x14821400)
#define IDABFNEIOHH_PHDEFDPAGOA_OFFSET UNITYSDK_OFFSET(0x14821450)
#define IDABFNEIOHH_PJIDANJKKBA_OFFSET UNITYSDK_OFFSET(0x148215D0)
#define IDABFNEIOHH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148209A0)
#define IDABFNEIOHH__CTOR_OFFSET UNITYSDK_OFFSET(0x148211D0)

inline static constexpr unsigned int IDABFNEIOHH_TypeDefinitionIndex = 81872;

class IDABFNEIOHH : public ::NOGFBINPFMK
{
public:
	::MoleMole::Config::ConfigHollowCameraStretchV2* _APCHJMMAIOJ_k__BackingField; // 0x40
	::ADLACKJAPPI* _IIHJLEEAJML_k__BackingField; // 0x48
	::ADLACKJAPPI* _FAOGIAPEFCC_k__BackingField; // 0x50
	::MoleMole::UIHollowChessboard3DModelController* _OMJBAKKBCEM_k__BackingField; // 0x58
	::ADLACKJAPPI* _OKAKOGOEPJK_k__BackingField; // 0x60
	::MoleMole::UICameraAtom _FJFDJCHNJLM_k__BackingField; // 0x68
	::BIEALELKABP _CCCKAAHCODG_k__BackingField; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_DISPOSE_OFFSET))(this);
	}

	::System::Boolean PJOICDKBJKE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void HIPONFDGHED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_HIPONFDGHED_OFFSET))(this);
	}

	::MMHPAPDELOA* FPHFGFJAEPC()
	{
		return ((::MMHPAPDELOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_FPHFGFJAEPC_OFFSET))(this);
	}

	::ADLACKJAPPI* NOACHANFIAD()
	{
		return ((::ADLACKJAPPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_NOACHANFIAD_OFFSET))(this);
	}

	::System::Void HPFIMMLPAJL(::MoleMole::UICameraAtom HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + IDABFNEIOHH_HPFIMMLPAJL_OFFSET))(this, HNKPIJBBEMN);
	}

	::MMHPAPDELOA* ANAEFDBNBIP()
	{
		return ((::MMHPAPDELOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_ANAEFDBNBIP_OFFSET))(this);
	}

	::MoleMole::UICameraAtom KOKIFAPNPJM()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_KOKIFAPNPJM_OFFSET))(this);
	}

	::BIEALELKABP LGMEECGCANA()
	{
		return ((::BIEALELKABP(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_LGMEECGCANA_OFFSET))(this);
	}

	::System::Void PHDEFDPAGOA(::MoleMole::Config::ConfigHollowCameraStretchV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraStretchV2*))((::PBYTE)hIl2Cpp + IDABFNEIOHH_PHDEFDPAGOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BJHHHKPDKNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_BJHHHKPDKNK_OFFSET))(this);
	}

	::ADLACKJAPPI* NCJBLEEMDFA()
	{
		return ((::ADLACKJAPPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_NCJBLEEMDFA_OFFSET))(this);
	}

	::ADLACKJAPPI* NBFOCPGEOGO()
	{
		return ((::ADLACKJAPPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_NBFOCPGEOGO_OFFSET))(this);
	}

	::System::Void GCLEJLGNIBC(::BIEALELKABP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + IDABFNEIOHH_GCLEJLGNIBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIHollowChessboard3DModelController* BAOILBACAIM()
	{
		return ((::MoleMole::UIHollowChessboard3DModelController*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_BAOILBACAIM_OFFSET))(this);
	}

	::System::Void JLAPONKOMMC(::MoleMole::UIHollowChessboard3DModelController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowChessboard3DModelController*))((::PBYTE)hIl2Cpp + IDABFNEIOHH_JLAPONKOMMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HLFIANNEPJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_HLFIANNEPJE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowCameraStretchV2* PJIDANJKKBA()
	{
		return ((::MoleMole::Config::ConfigHollowCameraStretchV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABFNEIOHH_PJIDANJKKBA_OFFSET))(this);
	}
};
