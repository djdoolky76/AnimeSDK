#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEOKNHHBFEG_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0xD043DC0)
#define IEOKNHHBFEG_HILLAGBMGIK_OFFSET UNITYSDK_OFFSET(0xD0443F0)
#define IEOKNHHBFEG_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0xD044140)
#define IEOKNHHBFEG_MLJGBDNNKPB_OFFSET UNITYSDK_OFFSET(0xD0441D0)
#define IEOKNHHBFEG_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0xD0445F0)
#define IEOKNHHBFEG_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0xD043F80)
#define IEOKNHHBFEG__CTOR_OFFSET UNITYSDK_OFFSET(0xD043C80)

inline static constexpr unsigned int IEOKNHHBFEG_TypeDefinitionIndex = 62200;

class IEOKNHHBFEG : public ::BMPFLKNALGA
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + IEOKNHHBFEG__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOKNHHBFEG_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOKNHHBFEG_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOKNHHBFEG_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MLJGBDNNKPB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IEOKNHHBFEG_MLJGBDNNKPB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void HILLAGBMGIK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IEOKNHHBFEG_HILLAGBMGIK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOKNHHBFEG_MMLFDLGIPOM_OFFSET))(this);
	}
};
