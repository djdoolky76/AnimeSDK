#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EEventState.h"

class GMEMCNADLHB;
class KGIIFCANODM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PINHDAOKOGM_AGOMLOFIGII_OFFSET UNITYSDK_OFFSET(0x1877EE30)
#define PINHDAOKOGM_CCCOJFKKOEC_OFFSET UNITYSDK_OFFSET(0x1877F260)
#define PINHDAOKOGM_COIOHGJDDNN_OFFSET UNITYSDK_OFFSET(0x1877EC10)
#define PINHDAOKOGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1877E9E0)
#define PINHDAOKOGM_GFKBCEFCIKI_OFFSET UNITYSDK_OFFSET(0x18781C20)
#define PINHDAOKOGM_IEJOEIKNHCM_OFFSET UNITYSDK_OFFSET(0x18781F40)
#define PINHDAOKOGM_LNGHIHCECKE_OFFSET UNITYSDK_OFFSET(0x1877F010)
#define PINHDAOKOGM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18781A80)
#define PINHDAOKOGM_MKEEDNMKGEF_OFFSET UNITYSDK_OFFSET(0x18781920)
#define PINHDAOKOGM_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1877EA20)
#define PINHDAOKOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1877EA60)

inline static constexpr unsigned int PINHDAOKOGM_TypeDefinitionIndex = 45066;

class PINHDAOKOGM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* GHBCAOEBCGK; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GMEMCNADLHB*>*>* KOMOLMAGIPN; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Share::EEventState>*>*>* OJAOLKFFPCH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINHDAOKOGM__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINHDAOKOGM_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINHDAOKOGM_ONCREATE_OFFSET))(this);
	}

	::GMEMCNADLHB* COIOHGJDDNN(::System::UInt64 CJDHHKACOIJ)
	{
		return ((::GMEMCNADLHB*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PINHDAOKOGM_COIOHGJDDNN_OFFSET))(this, CJDHHKACOIJ);
	}

	::GMEMCNADLHB* AGOMLOFIGII(::System::UInt64 CJDHHKACOIJ)
	{
		return ((::GMEMCNADLHB*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PINHDAOKOGM_AGOMLOFIGII_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Boolean LNGHIHCECKE(::System::UInt64 CJDHHKACOIJ, ::System::Int32 KFIEEOAGFOJ, ::System::Int32 BCCFJDEEJNF, ::Share::EEventState& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Int32, ::System::Int32, ::Share::EEventState&))((::PBYTE)hIl2Cpp + PINHDAOKOGM_LNGHIHCECKE_OFFSET))(this, CJDHHKACOIJ, KFIEEOAGFOJ, BCCFJDEEJNF, BAOFJNDGGCL);
	}

	::System::Void CCCOJFKKOEC(::System::Int32 PEFNCJPNLBA, ::System::Collections::Generic::List_1<::KGIIFCANODM*>* IBGGKHGAADP, ::System::Collections::Generic::List_1<::System::UInt32>* ICGLGMENDKG, ::System::Boolean NPLDPMIEJMB, ::System::Boolean CCICLAELCEP, ::System::Boolean EMHKHPONINH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::KGIIFCANODM*>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PINHDAOKOGM_CCCOJFKKOEC_OFFSET))(this, PEFNCJPNLBA, IBGGKHGAADP, ICGLGMENDKG, NPLDPMIEJMB, CCICLAELCEP, EMHKHPONINH);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GMEMCNADLHB*>* MKEEDNMKGEF(::System::Int32 HCGNEHENDIK)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GMEMCNADLHB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PINHDAOKOGM_MKEEDNMKGEF_OFFSET))(this, HCGNEHENDIK);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINHDAOKOGM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GMEMCNADLHB*>* GFKBCEFCIKI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GMEMCNADLHB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PINHDAOKOGM_GFKBCEFCIKI_OFFSET))(this);
	}

	::System::Int32 IEJOEIKNHCM(::System::UInt64 CJDHHKACOIJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PINHDAOKOGM_IEJOEIKNHCM_OFFSET))(this, CJDHHKACOIJ);
	}
};
