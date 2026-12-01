#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHIOMJGAKBL_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x13A52BD0)
#define HHIOMJGAKBL_HJIDBBFOLHD_OFFSET UNITYSDK_OFFSET(0x13A52F30)
#define HHIOMJGAKBL_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x13A53080)
#define HHIOMJGAKBL_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x13A53110)
#define HHIOMJGAKBL_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x13A52D90)
#define HHIOMJGAKBL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A52A30)

inline static constexpr unsigned int HHIOMJGAKBL_TypeDefinitionIndex = 76913;

class HHIOMJGAKBL : public ::BMPFLKNALGA
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x38
	::System::Single CCJNIHLDDAJ; // 0x3C

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HHIOMJGAKBL__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIOMJGAKBL_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIOMJGAKBL_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void HJIDBBFOLHD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HHIOMJGAKBL_HJIDBBFOLHD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIOMJGAKBL_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIOMJGAKBL_MMLFDLGIPOM_OFFSET))(this);
	}
};
