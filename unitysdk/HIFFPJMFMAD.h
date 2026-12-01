#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

class NOONMOBHIDO;
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HIFFPJMFMAD_CNMJPHMEBOP_OFFSET UNITYSDK_OFFSET(0x173EA740)
#define HIFFPJMFMAD_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x173E9FC0)
#define HIFFPJMFMAD_MFNPMPBGELP_OFFSET UNITYSDK_OFFSET(0x173EA200)
#define HIFFPJMFMAD_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x173EA910)
#define HIFFPJMFMAD_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x173EA6B0)
#define HIFFPJMFMAD_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x173EA540)
#define HIFFPJMFMAD__CTOR_OFFSET UNITYSDK_OFFSET(0x173E9D60)

inline static constexpr unsigned int HIFFPJMFMAD_TypeDefinitionIndex = 46107;

class HIFFPJMFMAD : public ::BMPFLKNALGA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* PDIFNMPOCBN; // 0x38
	::NOONMOBHIDO* MILCFKFFMAF; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48
	::System::Single KFMBAPKDPDL; // 0x4C

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HIFFPJMFMAD__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFPJMFMAD_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFPJMFMAD_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MFNPMPBGELP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFPJMFMAD_MFNPMPBGELP_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFPJMFMAD_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void CNMJPHMEBOP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HIFFPJMFMAD_CNMJPHMEBOP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFPJMFMAD_MJANMCIGDEN_OFFSET))(this);
	}
};
