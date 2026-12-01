#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class JNHKEENAHLC;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapRightListRowNormalContext; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class IPPLCLPPPNI_1;

#define ADKNHLKFGGP_BEBKCNCHBJP_OFFSET UNITYSDK_OFFSET(0x144A24F0)
#define ADKNHLKFGGP_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x144A2130)
#define ADKNHLKFGGP_EODBMOEFDGA_OFFSET UNITYSDK_OFFSET(0x144A2140)
#define ADKNHLKFGGP_IEOHOHKJHAJ_OFFSET UNITYSDK_OFFSET(0x144A2410)
#define ADKNHLKFGGP_MPKAPPNMBJI_OFFSET UNITYSDK_OFFSET(0x144A2160)
#define ADKNHLKFGGP_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x144A2430)
#define ADKNHLKFGGP_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x144A1B30)
#define ADKNHLKFGGP__CTOR_OFFSET UNITYSDK_OFFSET(0x144A20A0)

inline static constexpr unsigned int ADKNHLKFGGP_TypeDefinitionIndex = 84201;

class ADKNHLKFGGP : public ::LIEHONKJPMA
{
public:
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* BBHGFEIHOEC; // 0x78
	::IPPLCLPPPNI_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>* GIHCJPNNCDH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + ADKNHLKFGGP_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + ADKNHLKFGGP_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EODBMOEFDGA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP_EODBMOEFDGA_OFFSET))(this);
	}

	::System::Boolean IEOHOHKJHAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP_IEOHOHKJHAJ_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* PILFHEKJKAC()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP_PILFHEKJKAC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* MPKAPPNMBJI()
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP_MPKAPPNMBJI_OFFSET))(this);
	}

	::System::Void BEBKCNCHBJP(::System::Int32 DOJEENOOBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADKNHLKFGGP_BEBKCNCHBJP_OFFSET))(this, DOJEENOOBFN);
	}
};
