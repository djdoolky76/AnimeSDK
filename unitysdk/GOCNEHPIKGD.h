#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GOCNEHPIKGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17544BE0)
#define GOCNEHPIKGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17545330)
#define GOCNEHPIKGD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17544DF0)
#define GOCNEHPIKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17545190)

inline static constexpr unsigned int GOCNEHPIKGD_TypeDefinitionIndex = 60505;

class GOCNEHPIKGD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* EGFCBLELINC; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NPCHEKGJDIK; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* MDNGMHOFPKI; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* DELGNLJMAMM; // 0x40
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCNEHPIKGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCNEHPIKGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GOCNEHPIKGD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOCNEHPIKGD_BNAEBGCGAEL_OFFSET))(this);
	}
};
