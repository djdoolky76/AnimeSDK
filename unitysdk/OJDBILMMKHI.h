#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCKEONMKEFN.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/BrEntityType.h"
#include "unitysdk/PIFNPPIMBFF.h"

class ADDLFMABJBB;
class AGLAPKDIHHE;
class AHIFJOCKKBJ;
class DFPBBBKOBAP;
class GDPCJBDHMBG;
class IMKLEIKIMJN;
class INFKNMCIDLG;
class MONEJHJMKLK;
class NEHIPJFNBLL;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::ObjectModel { template <typename T1, typename T2> class ReadOnlyDictionary_2; }

#define OJDBILMMKHI_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1F8E27C0)
#define OJDBILMMKHI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1F8E0040)
#define OJDBILMMKHI_EFFMBIGHPFJ_OFFSET UNITYSDK_OFFSET(0x1F8E0220)
#define OJDBILMMKHI_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x1F8DFEE0)
#define OJDBILMMKHI_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x1F8DFC30)
#define OJDBILMMKHI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1F8E0190)
#define OJDBILMMKHI_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x1F8E2720)
#define OJDBILMMKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E0110)

inline static constexpr unsigned int OJDBILMMKHI_TypeDefinitionIndex = 97408;

class OJDBILMMKHI : public ::PIFNPPIMBFF
{
public:
	::System::Collections::ObjectModel::ReadOnlyDictionary_2<::MoleMole::Arcade::BallsRace::BrEntityType, ::System::Collections::Generic::List_1<::MONEJHJMKLK*>*>* LKANMNILBJP; // 0x28
	::AHIFJOCKKBJ* BPCOEFHKJDL; // 0x30
	::IMKLEIKIMJN* MMKJEHECENK; // 0x38
	::System::Single DMBBBFEDFLO; // 0x40
	::System::Byte _padding0[0x4];
	::MCKEONMKEFN OHGGEFKPFAG; // 0x48
	::System::Single JJDDACBKIIO; // 0x78
	::System::Single BOICPLPMGGD; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDBILMMKHI__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* MLPEIDNHAKF)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + OJDBILMMKHI_HLCDBPCBDCD_OFFSET))(this, MLPEIDNHAKF);
	}

	::System::Void HCDCMBKDLNE(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJDBILMMKHI_HCDCMBKDLNE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDBILMMKHI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + OJDBILMMKHI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EFFMBIGHPFJ(::DFPBBBKOBAP* CBDMOGKMJNH, ::GDPCJBDHMBG* ECPAKIFJBGP, ::NEHIPJFNBLL* GOFNOHLPOIP, ::INFKNMCIDLG* DNDEDPBHDOD, ::ADDLFMABJBB* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::DFPBBBKOBAP*, ::GDPCJBDHMBG*, ::NEHIPJFNBLL*, ::INFKNMCIDLG*, ::ADDLFMABJBB*))((::PBYTE)hIl2Cpp + OJDBILMMKHI_EFFMBIGHPFJ_OFFSET))(this, CBDMOGKMJNH, ECPAKIFJBGP, GOFNOHLPOIP, DNDEDPBHDOD, BAOFJNDGGCL);
	}

	::System::Void NPNHLCHAOPC(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJDBILMMKHI_NPNHLCHAOPC_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDBILMMKHI_DGOPHPDMBAJ_OFFSET))(this);
	}
};
