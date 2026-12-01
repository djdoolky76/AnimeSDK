#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MPFEJGLEJJG_AEFPIHNBPPH_OFFSET UNITYSDK_OFFSET(0x156932A0)
#define MPFEJGLEJJG_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x15692F20)
#define MPFEJGLEJJG_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x15693370)
#define MPFEJGLEJJG_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x15693400)
#define MPFEJGLEJJG_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x156930E0)
#define MPFEJGLEJJG__CTOR_OFFSET UNITYSDK_OFFSET(0x15692E60)

inline static constexpr unsigned int MPFEJGLEJJG_TypeDefinitionIndex = 44991;

class MPFEJGLEJJG : public ::BMPFLKNALGA
{
public:
	::System::Int32 CCJNIHLDDAJ; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MPFEJGLEJJG__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFEJGLEJJG_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFEJGLEJJG_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void AEFPIHNBPPH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MPFEJGLEJJG_AEFPIHNBPPH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFEJGLEJJG_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFEJGLEJJG_MMLFDLGIPOM_OFFSET))(this);
	}
};
