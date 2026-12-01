#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class JNHKEENAHLC;
namespace MoleMole { class UIUrbanMapRightListRowNormalContext; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBHKCAENLLM_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x1D8200A0)
#define OBHKCAENLLM_LHDOCODOMGB_OFFSET UNITYSDK_OFFSET(0x108DAD50)
#define OBHKCAENLLM_MPKAPPNMBJI_OFFSET UNITYSDK_OFFSET(0x108DAD90)
#define OBHKCAENLLM_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x108DC290)
#define OBHKCAENLLM_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x1D820080)
#define OBHKCAENLLM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x108DA830)
#define OBHKCAENLLM__CTOR_OFFSET UNITYSDK_OFFSET(0x108DACC0)

inline static constexpr unsigned int OBHKCAENLLM_TypeDefinitionIndex = 58436;

class OBHKCAENLLM : public ::LIEHONKJPMA
{
public:
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* BBHGFEIHOEC; // 0x78
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* KMMLLIICNCM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OBHKCAENLLM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean LHDOCODOMGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM_LHDOCODOMGB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* MPKAPPNMBJI()
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM_MPKAPPNMBJI_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* NOPAKDGHBAN()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM_NOPAKDGHBAN_OFFSET))(this);
	}

	::System::Boolean PILFHEKJKAC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKCAENLLM_PILFHEKJKAC_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OBHKCAENLLM_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
