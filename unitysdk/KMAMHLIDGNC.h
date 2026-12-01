#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KMAMHLIDGNC_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x17E82EC0)
#define KMAMHLIDGNC_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x17E83240)
#define KMAMHLIDGNC_MLJGBDNNKPB_OFFSET UNITYSDK_OFFSET(0x17E832D0)
#define KMAMHLIDGNC_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x17E836A0)
#define KMAMHLIDGNC_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x17E83080)
#define KMAMHLIDGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E82D20)

inline static constexpr unsigned int KMAMHLIDGNC_TypeDefinitionIndex = 70087;

class KMAMHLIDGNC : public ::BMPFLKNALGA
{
public:
	::System::Int32 DACPIIIIODL; // 0x38
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x3C

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + KMAMHLIDGNC__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMAMHLIDGNC_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMAMHLIDGNC_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMAMHLIDGNC_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MLJGBDNNKPB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KMAMHLIDGNC_MLJGBDNNKPB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMAMHLIDGNC_MMLFDLGIPOM_OFFSET))(this);
	}
};
