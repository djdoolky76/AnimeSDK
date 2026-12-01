#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define OHCBFHLFLCO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A87B90)
#define OHCBFHLFLCO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A88700)
#define OHCBFHLFLCO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A87DA0)
#define OHCBFHLFLCO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A884F0)

inline static constexpr unsigned int OHCBFHLFLCO_TypeDefinitionIndex = 63010;

class OHCBFHLFLCO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* NGJJGHMOKKB; // 0x28
	::NAKBMNEBOEM* OJKBKFOFEID; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x38
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x40
	::PALBHFKANAL_1<::System::Int32>* HFHDJBBMPMH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCBFHLFLCO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCBFHLFLCO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OHCBFHLFLCO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCBFHLFLCO_BNAEBGCGAEL_OFFSET))(this);
	}
};
