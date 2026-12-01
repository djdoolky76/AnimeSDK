#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCLEHLKKAPC_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0xF0727F0)
#define NCLEHLKKAPC__CTOR_OFFSET UNITYSDK_OFFSET(0xF072690)

inline static constexpr unsigned int NCLEHLKKAPC_TypeDefinitionIndex = 73519;

class NCLEHLKKAPC : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + NCLEHLKKAPC__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void OEDKJGMCKHA(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NCLEHLKKAPC_OEDKJGMCKHA_OFFSET))(this, HICIJLFGCNL);
	}
};
