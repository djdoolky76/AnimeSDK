#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

class NOONMOBHIDO;
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANEAGHHOBDA_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x151939B0)
#define ANEAGHHOBDA_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x15194140)
#define ANEAGHHOBDA_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x151941D0)
#define ANEAGHHOBDA_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x15193C10)
#define ANEAGHHOBDA_PPHAFDFJAMD_OFFSET UNITYSDK_OFFSET(0x15193DD0)
#define ANEAGHHOBDA__CTOR_OFFSET UNITYSDK_OFFSET(0x15193870)

inline static constexpr unsigned int ANEAGHHOBDA_TypeDefinitionIndex = 68171;

class ANEAGHHOBDA : public ::BMPFLKNALGA
{
public:
	::NOONMOBHIDO* NGHJEEEOBAP; // 0x38
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x40

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + ANEAGHHOBDA__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANEAGHHOBDA_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANEAGHHOBDA_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void PPHAFDFJAMD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ANEAGHHOBDA_PPHAFDFJAMD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANEAGHHOBDA_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANEAGHHOBDA_MMLFDLGIPOM_OFFSET))(this);
	}
};
