#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define HAOKLNENOII_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1460F6C0)
#define HAOKLNENOII_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1460F9A0)
#define HAOKLNENOII_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1460F7A0)
#define HAOKLNENOII__CTOR_OFFSET UNITYSDK_OFFSET(0x1460F8B0)

inline static constexpr unsigned int HAOKLNENOII_TypeDefinitionIndex = 59582;

class HAOKLNENOII : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HEPIDKBJFAB; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* EJNCFEHMHGD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOKLNENOII__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOKLNENOII_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HAOKLNENOII_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOKLNENOII_BNAEBGCGAEL_OFFSET))(this);
	}
};
