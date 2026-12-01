#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define EAILCHJKMCH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x161E4440)
#define EAILCHJKMCH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x161E4640)
#define EAILCHJKMCH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161E44D0)
#define EAILCHJKMCH__CTOR_OFFSET UNITYSDK_OFFSET(0x161E45A0)

inline static constexpr unsigned int EAILCHJKMCH_TypeDefinitionIndex = 73757;

class EAILCHJKMCH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAILCHJKMCH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAILCHJKMCH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EAILCHJKMCH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAILCHJKMCH_BNAEBGCGAEL_OFFSET))(this);
	}
};
