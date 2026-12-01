#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

class JGDGFCPAOOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPABJDCFMIJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1AE97650)
#define DPABJDCFMIJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1AE976C0)
#define DPABJDCFMIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE97590)

inline static constexpr unsigned int DPABJDCFMIJ_TypeDefinitionIndex = 54522;

class DPABJDCFMIJ : public ::BMPFLKNALGA
{
public:
	::JGDGFCPAOOC* JIAGLKENDMH; // 0x38
	::System::Int32 EOBHIBKLIJH; // 0x40

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + DPABJDCFMIJ__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPABJDCFMIJ_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPABJDCFMIJ_MKGPILMNMEJ_OFFSET))(this);
	}
};
