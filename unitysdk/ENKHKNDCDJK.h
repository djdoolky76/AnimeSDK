#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/LBBKMICDBCP.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENKHKNDCDJK_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x19F4C0A0)
#define ENKHKNDCDJK_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x19F4BF00)
#define ENKHKNDCDJK_HCEGCLKDFDD_OFFSET UNITYSDK_OFFSET(0x19F4C190)
#define ENKHKNDCDJK_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x19F4C100)
#define ENKHKNDCDJK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x19F4C370)
#define ENKHKNDCDJK__CTOR_OFFSET UNITYSDK_OFFSET(0x19F4BDD0)

inline static constexpr unsigned int ENKHKNDCDJK_TypeDefinitionIndex = 74001;

class ENKHKNDCDJK : public ::BMPFLKNALGA
{
public:
	::System::Int32 KIIBMJHNODP; // 0x38
	::LBBKMICDBCP BAOFJNDGGCL; // 0x3C

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + ENKHKNDCDJK__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKHKNDCDJK_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKHKNDCDJK_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKHKNDCDJK_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void HCEGCLKDFDD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ENKHKNDCDJK_HCEGCLKDFDD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKHKNDCDJK_MKGPILMNMEJ_OFFSET))(this);
	}
};
