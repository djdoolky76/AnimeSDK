#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class JNHKEENAHLC;
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
template <typename T> class PGMHFOFPNIN_1;

#define FBMIELMDHKF_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x17151300)
#define FBMIELMDHKF_MPKAPPNMBJI_OFFSET UNITYSDK_OFFSET(0x1714F1E0)
#define FBMIELMDHKF_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x17151310)
#define FBMIELMDHKF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1714EE70)
#define FBMIELMDHKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1714F1D0)

inline static constexpr unsigned int FBMIELMDHKF_TypeDefinitionIndex = 75486;

class FBMIELMDHKF : public ::LIEHONKJPMA
{
public:
	::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>* BBHGFEIHOEC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIELMDHKF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FBMIELMDHKF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>* MPKAPPNMBJI()
	{
		return ((::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIELMDHKF_MPKAPPNMBJI_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FBMIELMDHKF_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::UIControllerContextBase* PNHCFOHDKDE()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIELMDHKF_PNHCFOHDKDE_OFFSET))(this);
	}
};
