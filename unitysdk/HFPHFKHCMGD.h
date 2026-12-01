#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFPHFKHCMGD_EEIGELEOGDK_OFFSET UNITYSDK_OFFSET(0x1A3F20A0)
#define HFPHFKHCMGD_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1A3F1C00)
#define HFPHFKHCMGD_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1A3F2010)
#define HFPHFKHCMGD_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x1A3F1F80)
#define HFPHFKHCMGD_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1A3F1DC0)
#define HFPHFKHCMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F1BC0)

inline static constexpr unsigned int HFPHFKHCMGD_TypeDefinitionIndex = 81281;

class HFPHFKHCMGD : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HFPHFKHCMGD__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPHFKHCMGD_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPHFKHCMGD_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPHFKHCMGD_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPHFKHCMGD_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void EEIGELEOGDK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HFPHFKHCMGD_EEIGELEOGDK_OFFSET))(this, JKPKOLGAMFD);
	}
};
