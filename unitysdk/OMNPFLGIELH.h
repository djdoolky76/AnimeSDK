#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMNPFLGIELH_AEFPIHNBPPH_OFFSET UNITYSDK_OFFSET(0x1927FE40)
#define OMNPFLGIELH_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1927F8A0)
#define OMNPFLGIELH_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1927FF20)
#define OMNPFLGIELH_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x19280090)
#define OMNPFLGIELH_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1927FB70)
#define OMNPFLGIELH_PIMLAGLMHOC_OFFSET UNITYSDK_OFFSET(0x1927FFB0)
#define OMNPFLGIELH__CTOR_OFFSET UNITYSDK_OFFSET(0x1927F760)

inline static constexpr unsigned int OMNPFLGIELH_TypeDefinitionIndex = 94857;

class OMNPFLGIELH : public ::BMPFLKNALGA
{
public:
	::System::Int32 HFEJKJMHHHM; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + OMNPFLGIELH__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNPFLGIELH_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNPFLGIELH_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void AEFPIHNBPPH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OMNPFLGIELH_AEFPIHNBPPH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNPFLGIELH_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void PIMLAGLMHOC(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OMNPFLGIELH_PIMLAGLMHOC_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNPFLGIELH_MMLFDLGIPOM_OFFSET))(this);
	}
};
