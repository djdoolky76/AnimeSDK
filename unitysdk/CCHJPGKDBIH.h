#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define CCHJPGKDBIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1424E900)
#define CCHJPGKDBIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1424F180)
#define CCHJPGKDBIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1424EA50)
#define CCHJPGKDBIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1424EFF0)

inline static constexpr unsigned int CCHJPGKDBIH_TypeDefinitionIndex = 47469;

class CCHJPGKDBIH : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* ADFDCJJNPFP; // 0x28
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BFJAMPCFKIN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPGKDBIH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPGKDBIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CCHJPGKDBIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPGKDBIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
