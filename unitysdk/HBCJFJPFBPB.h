#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBCJFJPFBPB_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x13CC6290)
#define HBCJFJPFBPB_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x13CC68E0)
#define HBCJFJPFBPB_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x13CC6610)
#define HBCJFJPFBPB_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x13CC6450)
#define HBCJFJPFBPB_NPMHMLHIIPB_OFFSET UNITYSDK_OFFSET(0x13CC66A0)
#define HBCJFJPFBPB__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC6250)

inline static constexpr unsigned int HBCJFJPFBPB_TypeDefinitionIndex = 76123;

class HBCJFJPFBPB : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HBCJFJPFBPB__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCJFJPFBPB_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCJFJPFBPB_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCJFJPFBPB_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void NPMHMLHIIPB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HBCJFJPFBPB_NPMHMLHIIPB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCJFJPFBPB_MJANMCIGDEN_OFFSET))(this);
	}
};
