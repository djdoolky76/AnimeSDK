#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFDAIKAIDEB_AEFPIHNBPPH_OFFSET UNITYSDK_OFFSET(0x1174F6B0)
#define HFDAIKAIDEB_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1174F330)
#define HFDAIKAIDEB_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1174F940)
#define HFDAIKAIDEB_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x1174F8B0)
#define HFDAIKAIDEB_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1174F4F0)
#define HFDAIKAIDEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1174F1F0)

inline static constexpr unsigned int HFDAIKAIDEB_TypeDefinitionIndex = 68060;

class HFDAIKAIDEB : public ::BMPFLKNALGA
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HFDAIKAIDEB__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDAIKAIDEB_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDAIKAIDEB_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void AEFPIHNBPPH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HFDAIKAIDEB_AEFPIHNBPPH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDAIKAIDEB_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDAIKAIDEB_MJANMCIGDEN_OFFSET))(this);
	}
};
