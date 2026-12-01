#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFNPPIMBFF.h"
#include "unitysdk/NNOEKNOENGH.h"

class AGLAPKDIHHE;
class AJGNEFILEKB;
class AOBEKPILKCF;
class ODJFHFAJKPN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGOFCEELBCK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x20F466A0)
#define IGOFCEELBCK_CENHCEEHAOI_OFFSET UNITYSDK_OFFSET(0x20F46AD0)
#define IGOFCEELBCK_DHNNPOLNOPJ_OFFSET UNITYSDK_OFFSET(0x20F481B0)
#define IGOFCEELBCK_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x20F465A0)
#define IGOFCEELBCK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x20F48510)
#define IGOFCEELBCK_IOOAGIELFME_OFFSET UNITYSDK_OFFSET(0x20F48100)
#define IGOFCEELBCK_KBNOKOMNJAB_OFFSET UNITYSDK_OFFSET(0x20F48310)
#define IGOFCEELBCK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x20F48270)
#define IGOFCEELBCK_PGFAJACFGJG_OFFSET UNITYSDK_OFFSET(0x20F47240)
#define IGOFCEELBCK__CTOR_OFFSET UNITYSDK_OFFSET(0x20F481F0)

inline static constexpr unsigned int IGOFCEELBCK_TypeDefinitionIndex = 100469;

class IGOFCEELBCK : public ::PIFNPPIMBFF
{
public:
	::AJGNEFILEKB* JFOCNGJBBPF; // 0x28
	::AOBEKPILKCF* BPCOEFHKJDL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOFCEELBCK__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + IGOFCEELBCK_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IGOFCEELBCK_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IGOFCEELBCK_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IOOAGIELFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOFCEELBCK_IOOAGIELFME_OFFSET))(this);
	}

	::ODJFHFAJKPN* KBNOKOMNJAB(::System::UInt32 HJCGMCBJIIM, ::NNOEKNOENGH IDPJHFDNKFP, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::NNOEKNOENGH>* GPGKLPBJJKA, ::System::Single EAOCBKDDMBF, ::System::Boolean PKPNHKJPOHO)
	{
		return ((::ODJFHFAJKPN*(*)(::PVOID, ::System::UInt32, ::NNOEKNOENGH, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::NNOEKNOENGH>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IGOFCEELBCK_KBNOKOMNJAB_OFFSET))(this, HJCGMCBJIIM, IDPJHFDNKFP, GPGKLPBJJKA, EAOCBKDDMBF, PKPNHKJPOHO);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + IGOFCEELBCK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CENHCEEHAOI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IGOFCEELBCK_CENHCEEHAOI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PGFAJACFGJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOFCEELBCK_PGFAJACFGJG_OFFSET))(this);
	}

	::System::Void DHNNPOLNOPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOFCEELBCK_DHNNPOLNOPJ_OFFSET))(this);
	}
};
