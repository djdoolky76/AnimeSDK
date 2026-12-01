#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLFGHDEJCK.h"

class EGEOEEHMADM;
class LCPLAMCABAJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLGHJMBKGPD_AKNPNAICBGP_OFFSET UNITYSDK_OFFSET(0x152AFDB0)
#define FLGHJMBKGPD_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x152B0040)
#define FLGHJMBKGPD_FIBFDCLPPGB_OFFSET UNITYSDK_OFFSET(0x152B00B0)
#define FLGHJMBKGPD_GCHBCENOMOE_OFFSET UNITYSDK_OFFSET(0x152B00F0)
#define FLGHJMBKGPD_KDFJBPKFFHM_OFFSET UNITYSDK_OFFSET(0x152AF720)
#define FLGHJMBKGPD_OABJOPMDOCM_OFFSET UNITYSDK_OFFSET(0x152AFF70)
#define FLGHJMBKGPD__CTOR_OFFSET UNITYSDK_OFFSET(0x152AF690)

inline static constexpr unsigned int FLGHJMBKGPD_TypeDefinitionIndex = 11035;

class FLGHJMBKGPD : public ::ENLFGHDEJCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EGEOEEHMADM*>*>* JPACPJDFGEJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGHJMBKGPD__CTOR_OFFSET))(this);
	}

	::System::Void KDFJBPKFFHM(::LCPLAMCABAJ* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::LCPLAMCABAJ*))((::PBYTE)hIl2Cpp + FLGHJMBKGPD_KDFJBPKFFHM_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Void EHNLOHPHEMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGHJMBKGPD_EHNLOHPHEMC_OFFSET))(this);
	}

	::System::Int32 FIBFDCLPPGB(::EGEOEEHMADM* BIEMAHMEEOM, ::EGEOEEHMADM* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::EGEOEEHMADM*, ::EGEOEEHMADM*))((::PBYTE)hIl2Cpp + FLGHJMBKGPD_FIBFDCLPPGB_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Boolean GCHBCENOMOE(::System::Int32 MGAGAFKCDDP, ::System::Collections::Generic::List_1<::EGEOEEHMADM*>*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::EGEOEEHMADM*>*&))((::PBYTE)hIl2Cpp + FLGHJMBKGPD_GCHBCENOMOE_OFFSET))(this, MGAGAFKCDDP, EFLDMFCPIEJ);
	}

	::System::Void AKNPNAICBGP(::EGEOEEHMADM* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGEOEEHMADM*))((::PBYTE)hIl2Cpp + FLGHJMBKGPD_AKNPNAICBGP_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Collections::Generic::List_1<::EGEOEEHMADM*>* OABJOPMDOCM(::System::Collections::Generic::List_1<::EGEOEEHMADM*>* EFLDMFCPIEJ)
	{
		return ((::System::Collections::Generic::List_1<::EGEOEEHMADM*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::EGEOEEHMADM*>*))((::PBYTE)hIl2Cpp + FLGHJMBKGPD_OABJOPMDOCM_OFFSET))(this, EFLDMFCPIEJ);
	}
};
