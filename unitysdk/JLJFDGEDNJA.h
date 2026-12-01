#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JLJFDGEDNJA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165D7510)
#define JLJFDGEDNJA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165D7940)
#define JLJFDGEDNJA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165D75E0)
#define JLJFDGEDNJA__CTOR_OFFSET UNITYSDK_OFFSET(0x165D7850)

inline static constexpr unsigned int JLJFDGEDNJA_TypeDefinitionIndex = 47297;

class JLJFDGEDNJA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* BGJMKMPELEN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFDGEDNJA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFDGEDNJA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JLJFDGEDNJA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFDGEDNJA_BNAEBGCGAEL_OFFSET))(this);
	}
};
