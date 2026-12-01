#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGPPLCLGJH.h"
#include "unitysdk/CFGDEKIJMMM.h"

class GBMCFBHAKGA;
class LLCDNGJDBDO;
class MGPCFDNMFJO;
class MIKKLDMKDHC;
namespace MoleMole { class UIHollowCardOptionsBasePopWindowController; }
namespace MoleMole { class UIHollowCardOptionsDialogContext; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGIJAKMPABI_DHANGFAPEEH_OFFSET UNITYSDK_OFFSET(0x180302F0)
#define PGIJAKMPABI_FJJOPKPBIDK_OFFSET UNITYSDK_OFFSET(0x18030030)
#define PGIJAKMPABI_HFNAFBPNPIC_OFFSET UNITYSDK_OFFSET(0x18030250)
#define PGIJAKMPABI_IHOJOPLBMJI_OFFSET UNITYSDK_OFFSET(0x18030790)
#define PGIJAKMPABI_JNJGLNDPLFB_OFFSET UNITYSDK_OFFSET(0x1802FE60)
#define PGIJAKMPABI_LODIAMIJJCJ_OFFSET UNITYSDK_OFFSET(0x18030430)
#define PGIJAKMPABI_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x1802FCA0)
#define PGIJAKMPABI__CTOR_OFFSET UNITYSDK_OFFSET(0x1802FC40)

inline static constexpr unsigned int PGIJAKMPABI_TypeDefinitionIndex = 97094;

class PGIJAKMPABI : public ::CFGDEKIJMMM
{
public:
	// static const ::System::String* AIKCFCOOIGC; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* LEKGAFHFNPO; // 0x20
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* LGJPIEDEIEN; // 0x28
	::MIKKLDMKDHC* GHMEMOHDFKH; // 0x30
	::MoleMole::UIHollowCardOptionsBasePopWindowController* DCFGPKLKLCF; // 0x38
	::BLGPPLCLGJH NMMDFAJCBDL; // 0x40

	::System::Void _ctor(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* MINOLPJCLLP, ::BLGPPLCLGJH HOFLPLMDAIJ, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* HIIAPOFFCLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::BLGPPLCLGJH, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + PGIJAKMPABI__CTOR_OFFSET))(this, MINOLPJCLLP, HOFLPLMDAIJ, HIIAPOFFCLE);
	}

	::System::Void POPLGDIOJLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJAKMPABI_POPLGDIOJLN_OFFSET))(this);
	}

	::System::Void FJJOPKPBIDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJAKMPABI_FJJOPKPBIDK_OFFSET))(this);
	}

	::System::Boolean HFNAFBPNPIC(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGIJAKMPABI_HFNAFBPNPIC_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Void DHANGFAPEEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJAKMPABI_DHANGFAPEEH_OFFSET))(this);
	}

	::MoleMole::UIHollowCardOptionsDialogContext* JNJGLNDPLFB()
	{
		return ((::MoleMole::UIHollowCardOptionsDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJAKMPABI_JNJGLNDPLFB_OFFSET))(this);
	}

	::System::Void IHOJOPLBMJI(::GBMCFBHAKGA* CDBPGMMLGIP, ::MIKKLDMKDHC* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::GBMCFBHAKGA*, ::MIKKLDMKDHC*))((::PBYTE)hIl2Cpp + PGIJAKMPABI_IHOJOPLBMJI_OFFSET))(this, CDBPGMMLGIP, FEJGHKDKIIL);
	}

	::MGPCFDNMFJO* LODIAMIJJCJ(::LLCDNGJDBDO* NLIGAOIEMNM)
	{
		return ((::MGPCFDNMFJO*(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + PGIJAKMPABI_LODIAMIJJCJ_OFFSET))(this, NLIGAOIEMNM);
	}
};
