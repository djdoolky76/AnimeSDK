#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OGPAHBLMGAG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D211E0)
#define OGPAHBLMGAG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D21540)
#define OGPAHBLMGAG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D212C0)
#define OGPAHBLMGAG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D21450)

inline static constexpr unsigned int OGPAHBLMGAG_TypeDefinitionIndex = 90882;

class OGPAHBLMGAG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HPFLLJEGHFL; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* HBEKIAFNKNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPAHBLMGAG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPAHBLMGAG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OGPAHBLMGAG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPAHBLMGAG_BNAEBGCGAEL_OFFSET))(this);
	}
};
