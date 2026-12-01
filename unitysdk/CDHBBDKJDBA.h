#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CDHBBDKJDBA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x180048D0)
#define CDHBBDKJDBA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18004C60)
#define CDHBBDKJDBA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x180049A0)
#define CDHBBDKJDBA__CTOR_OFFSET UNITYSDK_OFFSET(0x18004B70)

inline static constexpr unsigned int CDHBBDKJDBA_TypeDefinitionIndex = 40509;

class CDHBBDKJDBA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x18
	::PALBHFKANAL_1<::System::Int32>* AINGPFKIENM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHBBDKJDBA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHBBDKJDBA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CDHBBDKJDBA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHBBDKJDBA_BNAEBGCGAEL_OFFSET))(this);
	}
};
