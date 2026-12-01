#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

class NOONMOBHIDO;
class OGGKDMPGJAM;
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BANGDOHDLMM_CNMJPHMEBOP_OFFSET UNITYSDK_OFFSET(0x13AA5B50)
#define BANGDOHDLMM_DEHBIIHGEDH_OFFSET UNITYSDK_OFFSET(0x13AA66C0)
#define BANGDOHDLMM_FKHEKAMNJOC_OFFSET UNITYSDK_OFFSET(0x13AA63C0)
#define BANGDOHDLMM_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x13AA5330)
#define BANGDOHDLMM_HPKDKBGJKCJ_OFFSET UNITYSDK_OFFSET(0x13AA5BD0)
#define BANGDOHDLMM_MFNPMPBGELP_OFFSET UNITYSDK_OFFSET(0x13AA5610)
#define BANGDOHDLMM_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x13AA6630)
#define BANGDOHDLMM_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x13AA5AC0)
#define BANGDOHDLMM_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x13AA5950)
#define BANGDOHDLMM_PGFFBHKFJAC_OFFSET UNITYSDK_OFFSET(0x13AA6040)
#define BANGDOHDLMM__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA50D0)

inline static constexpr unsigned int BANGDOHDLMM_TypeDefinitionIndex = 96764;

class BANGDOHDLMM : public ::BMPFLKNALGA
{
public:
	::NOONMOBHIDO* MILCFKFFMAF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* PDIFNMPOCBN; // 0x40
	::OGGKDMPGJAM* FPIJOLLCPKK; // 0x48
	::System::Single KFMBAPKDPDL; // 0x50
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x54

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BANGDOHDLMM__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGDOHDLMM_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGDOHDLMM_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGDOHDLMM_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void CNMJPHMEBOP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BANGDOHDLMM_CNMJPHMEBOP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGDOHDLMM_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void DEHBIIHGEDH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BANGDOHDLMM_DEHBIIHGEDH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Single HPKDKBGJKCJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGDOHDLMM_HPKDKBGJKCJ_OFFSET))(this);
	}

	::System::Void FKHEKAMNJOC(::System::Single HDENAIJKJBD, ::System::Single EMJMKGIMKHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BANGDOHDLMM_FKHEKAMNJOC_OFFSET))(this, HDENAIJKJBD, EMJMKGIMKHJ);
	}

	::System::Void MFNPMPBGELP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGDOHDLMM_MFNPMPBGELP_OFFSET))(this);
	}

	::System::Single PGFFBHKFJAC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BANGDOHDLMM_PGFFBHKFJAC_OFFSET))(this);
	}
};
