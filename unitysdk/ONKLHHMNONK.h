#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

class DFJCCMILGPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONKLHHMNONK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x19283330)
#define ONKLHHMNONK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x192833B0)
#define ONKLHHMNONK__CTOR_OFFSET UNITYSDK_OFFSET(0x192831E0)

inline static constexpr unsigned int ONKLHHMNONK_TypeDefinitionIndex = 74970;

class ONKLHHMNONK : public ::BMPFLKNALGA
{
public:
	::DFJCCMILGPO* CJNKBIPENMG; // 0x38
	::System::Int32 HHLFJGNCAKH; // 0x40

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + ONKLHHMNONK__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKLHHMNONK_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKLHHMNONK_MKGPILMNMEJ_OFFSET))(this);
	}
};
