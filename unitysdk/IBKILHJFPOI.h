#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBKILHJFPOI_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x178EB810)
#define IBKILHJFPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x178EB6B0)

inline static constexpr unsigned int IBKILHJFPOI_TypeDefinitionIndex = 81739;

class IBKILHJFPOI : public ::BMPFLKNALGA
{
public:
	::System::Int32 OBKAIMLPGBH; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + IBKILHJFPOI__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void OEDKJGMCKHA(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IBKILHJFPOI_OEDKJGMCKHA_OFFSET))(this, HICIJLFGCNL);
	}
};
