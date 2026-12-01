#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class JNHKEENAHLC;
namespace MoleMole { class UIUrbanMapRightListRowNormalContext; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BJBLOOAABJM_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x174710B0)
#define BJBLOOAABJM_LHDOCODOMGB_OFFSET UNITYSDK_OFFSET(0x17470AD0)
#define BJBLOOAABJM_MPKAPPNMBJI_OFFSET UNITYSDK_OFFSET(0x17470AF0)
#define BJBLOOAABJM_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x174710C0)
#define BJBLOOAABJM_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x17471090)
#define BJBLOOAABJM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x174705B0)
#define BJBLOOAABJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17470A40)

inline static constexpr unsigned int BJBLOOAABJM_TypeDefinitionIndex = 95884;

class BJBLOOAABJM : public ::LIEHONKJPMA
{
public:
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* BBHGFEIHOEC; // 0x78
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* KMMLLIICNCM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BJBLOOAABJM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean LHDOCODOMGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM_LHDOCODOMGB_OFFSET))(this);
	}

	::System::Boolean PILFHEKJKAC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM_PILFHEKJKAC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* MPKAPPNMBJI()
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM_MPKAPPNMBJI_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BJBLOOAABJM_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* NOPAKDGHBAN()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM_NOPAKDGHBAN_OFFSET))(this);
	}
};
