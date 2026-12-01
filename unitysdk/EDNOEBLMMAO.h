#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDNOEBLMMAO_AAOILJBEPND_OFFSET UNITYSDK_OFFSET(0x1C5824D0)
#define EDNOEBLMMAO_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1C5822D0)
#define EDNOEBLMMAO_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1C582440)
#define EDNOEBLMMAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C582290)

inline static constexpr unsigned int EDNOEBLMMAO_TypeDefinitionIndex = 48232;

class EDNOEBLMMAO : public ::BMPFLKNALGA
{
public:
	::System::Int32 KIIBMJHNODP; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + EDNOEBLMMAO__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOEBLMMAO_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOEBLMMAO_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void AAOILJBEPND(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EDNOEBLMMAO_AAOILJBEPND_OFFSET))(this, HICIJLFGCNL);
	}
};
