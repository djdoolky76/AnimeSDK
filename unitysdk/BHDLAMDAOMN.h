#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BHDLAMDAOMN_DDMOCAOIFAK_OFFSET UNITYSDK_OFFSET(0x14012720)
#define BHDLAMDAOMN_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x14012280)
#define BHDLAMDAOMN_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x14012600)
#define BHDLAMDAOMN_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x14012690)
#define BHDLAMDAOMN_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x14012440)
#define BHDLAMDAOMN__CTOR_OFFSET UNITYSDK_OFFSET(0x14012240)

inline static constexpr unsigned int BHDLAMDAOMN_TypeDefinitionIndex = 66130;

class BHDLAMDAOMN : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BHDLAMDAOMN__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDLAMDAOMN_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDLAMDAOMN_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDLAMDAOMN_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHDLAMDAOMN_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void DDMOCAOIFAK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BHDLAMDAOMN_DDMOCAOIFAK_OFFSET))(this, JKPKOLGAMFD);
	}
};
