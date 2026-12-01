#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CMDIBDMJDPO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x191C96C0)
#define CMDIBDMJDPO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x191C9E00)
#define CMDIBDMJDPO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x191C97A0)
#define CMDIBDMJDPO__CTOR_OFFSET UNITYSDK_OFFSET(0x191C9D10)

inline static constexpr unsigned int CMDIBDMJDPO_TypeDefinitionIndex = 40997;

class CMDIBDMJDPO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DGMFGGGJCGH; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDIBDMJDPO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDIBDMJDPO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CMDIBDMJDPO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDIBDMJDPO_BNAEBGCGAEL_OFFSET))(this);
	}
};
