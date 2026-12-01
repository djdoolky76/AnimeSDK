#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define DKKKEEMIANB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1964D4E0)
#define DKKKEEMIANB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1964D8C0)
#define DKKKEEMIANB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1964D5C0)
#define DKKKEEMIANB__CTOR_OFFSET UNITYSDK_OFFSET(0x1964D7B0)

inline static constexpr unsigned int DKKKEEMIANB_TypeDefinitionIndex = 64107;

class DKKKEEMIANB : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* GLHLEOPKJBM; // 0x28
	::PALBHFKANAL_1<::System::Int32>* EDFBPODHMKD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKKEEMIANB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKKEEMIANB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DKKKEEMIANB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKKEEMIANB_BNAEBGCGAEL_OFFSET))(this);
	}
};
