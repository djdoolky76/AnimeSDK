#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLCIKHLJMMB_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x163F08E0)
#define NLCIKHLJMMB_MAJABCPALLJ_OFFSET UNITYSDK_OFFSET(0x163F0D80)
#define NLCIKHLJMMB_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x163F0CF0)
#define NLCIKHLJMMB_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x163F0C60)
#define NLCIKHLJMMB_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x163F0AA0)
#define NLCIKHLJMMB__CTOR_OFFSET UNITYSDK_OFFSET(0x163F0820)

inline static constexpr unsigned int NLCIKHLJMMB_TypeDefinitionIndex = 71826;

class NLCIKHLJMMB : public ::BMPFLKNALGA
{
public:
	::System::Int32 EIOJEPAAOHL; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + NLCIKHLJMMB__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCIKHLJMMB_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCIKHLJMMB_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCIKHLJMMB_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCIKHLJMMB_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MAJABCPALLJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NLCIKHLJMMB_MAJABCPALLJ_OFFSET))(this, JKPKOLGAMFD);
	}
};
