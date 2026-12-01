#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPNJEOBCJIA_AEFPIHNBPPH_OFFSET UNITYSDK_OFFSET(0x1267F940)
#define LPNJEOBCJIA_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x1267F4A0)
#define LPNJEOBCJIA_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1267F8B0)
#define LPNJEOBCJIA_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x1267F820)
#define LPNJEOBCJIA_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1267F660)
#define LPNJEOBCJIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1267F300)

inline static constexpr unsigned int LPNJEOBCJIA_TypeDefinitionIndex = 54502;

class LPNJEOBCJIA : public ::BMPFLKNALGA
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x38
	::System::Int32 CCJNIHLDDAJ; // 0x3C

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + LPNJEOBCJIA__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNJEOBCJIA_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNJEOBCJIA_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNJEOBCJIA_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNJEOBCJIA_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void AEFPIHNBPPH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LPNJEOBCJIA_AEFPIHNBPPH_OFFSET))(this, JKPKOLGAMFD);
	}
};
