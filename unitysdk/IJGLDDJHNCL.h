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

#define IJGLDDJHNCL_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x18A3D3B0)
#define IJGLDDJHNCL_EODBMOEFDGA_OFFSET UNITYSDK_OFFSET(0x18A3C200)
#define IJGLDDJHNCL_IEOHOHKJHAJ_OFFSET UNITYSDK_OFFSET(0x18A3D390)
#define IJGLDDJHNCL_MPKAPPNMBJI_OFFSET UNITYSDK_OFFSET(0x18A3C220)
#define IJGLDDJHNCL_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x18A3D3C0)
#define IJGLDDJHNCL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18A3BC00)
#define IJGLDDJHNCL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A3C170)

inline static constexpr unsigned int IJGLDDJHNCL_TypeDefinitionIndex = 60963;

class IJGLDDJHNCL : public ::LIEHONKJPMA
{
public:
	::IPPLCLPPPNI_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>* GIHCJPNNCDH; // 0x78
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* BBHGFEIHOEC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGLDDJHNCL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IJGLDDJHNCL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean EODBMOEFDGA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGLDDJHNCL_EODBMOEFDGA_OFFSET))(this);
	}

	::System::Boolean IEOHOHKJHAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGLDDJHNCL_IEOHOHKJHAJ_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IJGLDDJHNCL_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* MPKAPPNMBJI()
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGLDDJHNCL_MPKAPPNMBJI_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* PILFHEKJKAC()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGLDDJHNCL_PILFHEKJKAC_OFFSET))(this);
	}
};
