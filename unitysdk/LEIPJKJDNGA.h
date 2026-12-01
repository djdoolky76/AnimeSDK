#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LEIPJKJDNGA_DJJOMEHLMCK_OFFSET UNITYSDK_OFFSET(0x1680B800)
#define LEIPJKJDNGA_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1680B600)
#define LEIPJKJDNGA_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1680B770)
#define LEIPJKJDNGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1680B540)

inline static constexpr unsigned int LEIPJKJDNGA_TypeDefinitionIndex = 91063;

class LEIPJKJDNGA : public ::BMPFLKNALGA
{
public:
	::System::Boolean PDLCJNIJIFG; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + LEIPJKJDNGA__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPJKJDNGA_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIPJKJDNGA_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void DJJOMEHLMCK(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LEIPJKJDNGA_DJJOMEHLMCK_OFFSET))(this, HICIJLFGCNL);
	}
};
