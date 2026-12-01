#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIDNLFNPFJC_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x17BDAA00)
#define CIDNLFNPFJC_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x17BDAC60)
#define CIDNLFNPFJC_MKIHIGOAOJB_OFFSET UNITYSDK_OFFSET(0x17BDABA0)
#define CIDNLFNPFJC__CTOR_OFFSET UNITYSDK_OFFSET(0x17BDA9C0)

inline static constexpr unsigned int CIDNLFNPFJC_TypeDefinitionIndex = 93758;

class CIDNLFNPFJC : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CIDNLFNPFJC__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDNLFNPFJC_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void MKIHIGOAOJB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CIDNLFNPFJC_MKIHIGOAOJB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDNLFNPFJC_MJANMCIGDEN_OFFSET))(this);
	}
};
