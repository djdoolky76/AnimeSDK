#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCDPKNJIJAP_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x16AD7ED0)
#define NCDPKNJIJAP_IKHJKAMAAIG_OFFSET UNITYSDK_OFFSET(0x16AD8250)
#define NCDPKNJIJAP_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x16AD8560)
#define NCDPKNJIJAP_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x16AD84D0)
#define NCDPKNJIJAP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x16AD8090)
#define NCDPKNJIJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD7D20)

inline static constexpr unsigned int NCDPKNJIJAP_TypeDefinitionIndex = 62286;

class NCDPKNJIJAP : public ::BMPFLKNALGA
{
public:
	::System::Int32 EIOJEPAAOHL; // 0x38
	::System::Boolean EDIGOADMBHF; // 0x3C

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + NCDPKNJIJAP__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPKNJIJAP_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPKNJIJAP_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void IKHJKAMAAIG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NCDPKNJIJAP_IKHJKAMAAIG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPKNJIJAP_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDPKNJIJAP_MJANMCIGDEN_OFFSET))(this);
	}
};
