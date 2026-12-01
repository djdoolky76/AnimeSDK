#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPOHDDJEEFF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1889F690)
#define GPOHDDJEEFF_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1889F520)
#define GPOHDDJEEFF_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1889F8E0)
#define GPOHDDJEEFF_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1889F850)
#define GPOHDDJEEFF_NHDBBCABALP_OFFSET UNITYSDK_OFFSET(0x1889F6D0)
#define GPOHDDJEEFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1889F4E0)

inline static constexpr unsigned int GPOHDDJEEFF_TypeDefinitionIndex = 82674;

class GPOHDDJEEFF : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + GPOHDDJEEFF__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOHDDJEEFF_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOHDDJEEFF_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void NHDBBCABALP(::System::EventArgs* HJPFOABGHOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + GPOHDDJEEFF_NHDBBCABALP_OFFSET))(this, HJPFOABGHOJ);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOHDDJEEFF_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOHDDJEEFF_MJANMCIGDEN_OFFSET))(this);
	}
};
