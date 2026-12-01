#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define KMBPALLNNAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A6EBA90)
#define KMBPALLNNAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A6EBFF0)
#define KMBPALLNNAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A6EBBE0)
#define KMBPALLNNAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6EBE60)

inline static constexpr unsigned int KMBPALLNNAO_TypeDefinitionIndex = 57827;

class KMBPALLNNAO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HKDIDJLIJPC; // 0x28
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x30
	::NAKBMNEBOEM* ADFDCJJNPFP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBPALLNNAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBPALLNNAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KMBPALLNNAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBPALLNNAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
