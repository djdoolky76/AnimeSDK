#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COJABDEJBIC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x12999D90)
#define COJABDEJBIC_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x12999F10)
#define COJABDEJBIC__CTOR_OFFSET UNITYSDK_OFFSET(0x12999C60)

inline static constexpr unsigned int COJABDEJBIC_TypeDefinitionIndex = 52170;

class COJABDEJBIC : public ::BMPFLKNALGA
{
public:
	::System::Int32 JGEPCIMLLKM; // 0x38
	::System::Int32 EIGKEMPDGDD; // 0x3C
	::System::Int32 NOICEIEJALE; // 0x40

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + COJABDEJBIC__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJABDEJBIC_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COJABDEJBIC_MKGPILMNMEJ_OFFSET))(this);
	}
};
