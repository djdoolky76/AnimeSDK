#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCJNCFLCLPM.h"
#include "unitysdk/MEPFJNBEBOK.h"
#include "unitysdk/PIFNPPIMBFF.h"
#include "unitysdk/CLIKJIBMPBJ_2.h"

class AGLAPKDIHHE;
class EAMPOMGKFOD;
class EGIGINPJPDE;
class FMFHJBJLMBK;
namespace MoleMole::Arcade::CompanionProject { class CpSkillEffectData; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAOBNCCHCFK_DILIACDBGDD_OFFSET UNITYSDK_OFFSET(0x201CDCD0)
#define FAOBNCCHCFK_FAIPKEHDAPP_OFFSET UNITYSDK_OFFSET(0x201CD2F0)
#define FAOBNCCHCFK_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x201CD400)
#define FAOBNCCHCFK_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x201CD210)
#define FAOBNCCHCFK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x201CD9B0)
#define FAOBNCCHCFK_MEHIMEFGJLB_OFFSET UNITYSDK_OFFSET(0x201CDA40)
#define FAOBNCCHCFK_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x201CDC30)
#define FAOBNCCHCFK__CTOR_OFFSET UNITYSDK_OFFSET(0x201CD860)

inline static constexpr unsigned int FAOBNCCHCFK_TypeDefinitionIndex = 98666;

class FAOBNCCHCFK : public ::PIFNPPIMBFF
{
public:
	::System::Collections::Generic::List_1<::FMFHJBJLMBK*>* BCLANHNLFLO; // 0x28
	::System::Collections::Generic::Dictionary_2<::MEPFJNBEBOK, ::System::Func_4<::EGIGINPJPDE*, ::MoleMole::Arcade::CompanionProject::CpSkillEffectData*, ::HCJNCFLCLPM, ::FMFHJBJLMBK*>*>* ADIFEJPDEKP; // 0x30
	::EAMPOMGKFOD* BPCOEFHKJDL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAOBNCCHCFK__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + FAOBNCCHCFK_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FAIPKEHDAPP(::AGLAPKDIHHE* MLPEIDNHAKF)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + FAOBNCCHCFK_FAIPKEHDAPP_OFFSET))(this, MLPEIDNHAKF);
	}

	::System::Void HCDCMBKDLNE(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAOBNCCHCFK_HCDCMBKDLNE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + FAOBNCCHCFK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MEHIMEFGJLB(::CLIKJIBMPBJ_2<::MoleMole::Arcade::CompanionProject::CpSkillEffectData*, ::HCJNCFLCLPM> FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::CLIKJIBMPBJ_2<::MoleMole::Arcade::CompanionProject::CpSkillEffectData*, ::HCJNCFLCLPM>))((::PBYTE)hIl2Cpp + FAOBNCCHCFK_MEHIMEFGJLB_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void NPNHLCHAOPC(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAOBNCCHCFK_NPNHLCHAOPC_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DILIACDBGDD(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + FAOBNCCHCFK_DILIACDBGDD_OFFSET))(this, JHCNJMPAMGC);
	}
};
