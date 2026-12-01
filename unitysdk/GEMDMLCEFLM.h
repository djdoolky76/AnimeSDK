#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/MEOOEBHLNOL.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GEMDMLCEFLM_DMFJLKOBCCL;
class HMFKLNIKKFM;
namespace MoleMole { class UIMusicalBattleLevelItemWidgetController_Data; }

#define GEMDMLCEFLM_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x17789840)
#define GEMDMLCEFLM_CPCOJCHGKKC_OFFSET UNITYSDK_OFFSET(0x17788C70)
#define GEMDMLCEFLM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17788BD0)
#define GEMDMLCEFLM__CTOR_OFFSET UNITYSDK_OFFSET(0x17788C20)

inline static constexpr unsigned int GEMDMLCEFLM_TypeDefinitionIndex = 55287;

class GEMDMLCEFLM : public ::DPIOKDHLOJJ
{
public:
	// static const ::System::String* IHAMGGKJMHH; // 0x0
	// static const ::System::String* GMBBIGLAOGC; // 0x0
	// static const ::System::String* ALMFAGIBMLI; // 0x0
	::GEMDMLCEFLM_DMFJLKOBCCL* BJFNOMGNJME; // 0x50
	::MoleMole::UIMusicalBattleLevelItemWidgetController_Data* BMGHOAPOMMH; // 0x58
	::MEOOEBHLNOL JNKPBFPIONC; // 0x60
	::System::Int32 NLKDLNMEPAE; // 0x70
	::System::Boolean JDAPBIDOJLG; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMDMLCEFLM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + GEMDMLCEFLM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CPCOJCHGKKC(::MoleMole::UIMusicalBattleLevelItemWidgetController_Data* PHHDCIKMJBO, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMusicalBattleLevelItemWidgetController_Data*, ::System::Int32))((::PBYTE)hIl2Cpp + GEMDMLCEFLM_CPCOJCHGKKC_OFFSET))(this, PHHDCIKMJBO, BIOCAHKFBAA);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMDMLCEFLM_BIMJINBACKC_OFFSET))(this);
	}
};
