#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define HHNOPIPLFBN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1600B060)
#define HHNOPIPLFBN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1600B3C0)
#define HHNOPIPLFBN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1600B0F0)
#define HHNOPIPLFBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1600B320)

inline static constexpr unsigned int HHNOPIPLFBN_TypeDefinitionIndex = 55431;

class HHNOPIPLFBN : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNOPIPLFBN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNOPIPLFBN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HHNOPIPLFBN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNOPIPLFBN_BNAEBGCGAEL_OFFSET))(this);
	}
};
