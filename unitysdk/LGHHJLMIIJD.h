#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGHHJLMIIJD_AEFPIHNBPPH_OFFSET UNITYSDK_OFFSET(0x12658550)
#define LGHHJLMIIJD_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x126581D0)
#define LGHHJLMIIJD_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x12658770)
#define LGHHJLMIIJD_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x126586E0)
#define LGHHJLMIIJD_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x12658390)
#define LGHHJLMIIJD__CTOR_OFFSET UNITYSDK_OFFSET(0x12658190)

inline static constexpr unsigned int LGHHJLMIIJD_TypeDefinitionIndex = 89894;

class LGHHJLMIIJD : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + LGHHJLMIIJD__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHHJLMIIJD_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHHJLMIIJD_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void AEFPIHNBPPH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LGHHJLMIIJD_AEFPIHNBPPH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHHJLMIIJD_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHHJLMIIJD_MJANMCIGDEN_OFFSET))(this);
	}
};
