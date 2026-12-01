#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NMIDIMEJPCO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x132D7E80)
#define NMIDIMEJPCO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x132D8950)
#define NMIDIMEJPCO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x132D8030)
#define NMIDIMEJPCO_PGBMCNEJMEN_OFFSET UNITYSDK_OFFSET(0x132D80A0)
#define NMIDIMEJPCO__CTOR_OFFSET UNITYSDK_OFFSET(0x132D87F0)

inline static constexpr unsigned int NMIDIMEJPCO_TypeDefinitionIndex = 93166;

class NMIDIMEJPCO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::PALBHFKANAL_1<::System::String*>* OJFNKGKFKNC; // 0x38
	::PALBHFKANAL_1<::System::String*>* HBIJLONIHFD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIDIMEJPCO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIDIMEJPCO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NMIDIMEJPCO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIDIMEJPCO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PGBMCNEJMEN(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NMIDIMEJPCO_PGBMCNEJMEN_OFFSET))(this, AADBGMDGJPB);
	}
};
