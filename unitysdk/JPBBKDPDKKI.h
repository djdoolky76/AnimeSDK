#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPBBKDPDKKI_AEFPIHNBPPH_OFFSET UNITYSDK_OFFSET(0x17F07B30)
#define JPBBKDPDKKI_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x17F07690)
#define JPBBKDPDKKI_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x17F07A10)
#define JPBBKDPDKKI_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x17F07AA0)
#define JPBBKDPDKKI_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x17F07850)
#define JPBBKDPDKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17F07650)

inline static constexpr unsigned int JPBBKDPDKKI_TypeDefinitionIndex = 47281;

class JPBBKDPDKKI : public ::BMPFLKNALGA
{
public:
	::System::Int32 GDECLFMMGNA; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + JPBBKDPDKKI__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBBKDPDKKI_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBBKDPDKKI_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBBKDPDKKI_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBBKDPDKKI_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void AEFPIHNBPPH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JPBBKDPDKKI_AEFPIHNBPPH_OFFSET))(this, JKPKOLGAMFD);
	}
};
