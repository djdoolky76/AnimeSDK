#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define LIKOMFIMICB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12664440)
#define LIKOMFIMICB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12664980)
#define LIKOMFIMICB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12664590)
#define LIKOMFIMICB__CTOR_OFFSET UNITYSDK_OFFSET(0x126647F0)

inline static constexpr unsigned int LIKOMFIMICB_TypeDefinitionIndex = 44333;

class LIKOMFIMICB : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* ADFDCJJNPFP; // 0x28
	::PALBHFKANAL_1<::System::Int32>* HBDKKFOKKIP; // 0x30
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKOMFIMICB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKOMFIMICB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LIKOMFIMICB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKOMFIMICB_BNAEBGCGAEL_OFFSET))(this);
	}
};
