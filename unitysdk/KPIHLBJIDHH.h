#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class JNHKEENAHLC;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapRightListRowNormalContext; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PGMHFOFPNIN_1;

#define KPIHLBJIDHH_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x10BCDC80)
#define KPIHLBJIDHH_MPKAPPNMBJI_OFFSET UNITYSDK_OFFSET(0x10BCBF50)
#define KPIHLBJIDHH_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x10BCD220)
#define KPIHLBJIDHH_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x10BCDBB0)
#define KPIHLBJIDHH_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x10BCBCB0)
#define KPIHLBJIDHH__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCBF40)

inline static constexpr unsigned int KPIHLBJIDHH_TypeDefinitionIndex = 78618;

class KPIHLBJIDHH : public ::LIEHONKJPMA
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* KMMLLIICNCM; // 0x78
	::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>* BBHGFEIHOEC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KPIHLBJIDHH_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>* MPKAPPNMBJI()
	{
		return ((::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH_MPKAPPNMBJI_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* NOPAKDGHBAN()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH_NOPAKDGHBAN_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* PILFHEKJKAC()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPIHLBJIDHH_PILFHEKJKAC_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KPIHLBJIDHH_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
