#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class JNHKEENAHLC;
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
template <typename T> class PGMHFOFPNIN_1;

#define GPEPAGJNIAO_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x13025B10)
#define GPEPAGJNIAO_MPKAPPNMBJI_OFFSET UNITYSDK_OFFSET(0x130244B0)
#define GPEPAGJNIAO_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x13025A40)
#define GPEPAGJNIAO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13024140)
#define GPEPAGJNIAO__CTOR_OFFSET UNITYSDK_OFFSET(0x130244A0)

inline static constexpr unsigned int GPEPAGJNIAO_TypeDefinitionIndex = 86157;

class GPEPAGJNIAO : public ::LIEHONKJPMA
{
public:
	::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>* BBHGFEIHOEC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEPAGJNIAO__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + GPEPAGJNIAO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>* MPKAPPNMBJI()
	{
		return ((::PGMHFOFPNIN_1<::System::Collections::Generic::IList_1<::JNHKEENAHLC*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEPAGJNIAO_MPKAPPNMBJI_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* PNHCFOHDKDE()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEPAGJNIAO_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + GPEPAGJNIAO_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
