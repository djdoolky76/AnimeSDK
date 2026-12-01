#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIGCIONAMEC_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x17F3C8A0)
#define KIGCIONAMEC_GNOGJDCPMLF_OFFSET UNITYSDK_OFFSET(0x17F3CC20)
#define KIGCIONAMEC_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x17F3CDA0)
#define KIGCIONAMEC_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x17F3CD10)
#define KIGCIONAMEC_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x17F3CA60)
#define KIGCIONAMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F3C7D0)

inline static constexpr unsigned int KIGCIONAMEC_TypeDefinitionIndex = 48597;

class KIGCIONAMEC : public ::BMPFLKNALGA
{
public:
	::System::Single NMFJDIBMOKP; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + KIGCIONAMEC__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCIONAMEC_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCIONAMEC_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void GNOGJDCPMLF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KIGCIONAMEC_GNOGJDCPMLF_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCIONAMEC_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCIONAMEC_MJANMCIGDEN_OFFSET))(this);
	}
};
