#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"

class ICMAEGIAABB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HBHMLAGKOAG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18BF6E70)
#define HBHMLAGKOAG_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x18BF6EE0)
#define HBHMLAGKOAG__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF6D20)

inline static constexpr unsigned int HBHMLAGKOAG_TypeDefinitionIndex = 65550;

class HBHMLAGKOAG : public ::BMPFLKNALGA
{
public:
	::ICMAEGIAABB* NGHKKDHJMLJ; // 0x38
	::MoleMole::Config::TimePeriodType KDGLIEKCDJB; // 0x40

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HBHMLAGKOAG__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHMLAGKOAG_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBHMLAGKOAG_MKGPILMNMEJ_OFFSET))(this);
	}
};
