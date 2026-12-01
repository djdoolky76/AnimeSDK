#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define JJFHOOAEGDO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165CC0C0)
#define JJFHOOAEGDO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165CC670)
#define JJFHOOAEGDO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165CC270)
#define JJFHOOAEGDO__CTOR_OFFSET UNITYSDK_OFFSET(0x165CC510)

inline static constexpr unsigned int JJFHOOAEGDO_TypeDefinitionIndex = 82809;

class JJFHOOAEGDO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x28
	::PALBHFKANAL_1<::System::Single>* OPOFDMMLMAN; // 0x30
	::PALBHFKANAL_1<::System::Int32>* EALMPJIDHMP; // 0x38
	::PALBHFKANAL_1<::System::Int32>* PNAOFEDAHCA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFHOOAEGDO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFHOOAEGDO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JJFHOOAEGDO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFHOOAEGDO_BNAEBGCGAEL_OFFSET))(this);
	}
};
