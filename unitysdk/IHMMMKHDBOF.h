#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define IHMMMKHDBOF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CB35520)
#define IHMMMKHDBOF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CB35C30)
#define IHMMMKHDBOF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CB35600)
#define IHMMMKHDBOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB35AA0)

inline static constexpr unsigned int IHMMMKHDBOF_TypeDefinitionIndex = 59040;

class IHMMMKHDBOF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* MHKMIOMCFME; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMMMKHDBOF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMMMKHDBOF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IHMMMKHDBOF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMMMKHDBOF_BNAEBGCGAEL_OFFSET))(this);
	}
};
