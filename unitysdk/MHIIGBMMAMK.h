#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MHIIGBMMAMK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x131FA940)
#define MHIIGBMMAMK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x131FAFA0)
#define MHIIGBMMAMK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x131FAA90)
#define MHIIGBMMAMK__CTOR_OFFSET UNITYSDK_OFFSET(0x131FAE70)

inline static constexpr unsigned int MHIIGBMMAMK_TypeDefinitionIndex = 43005;

class MHIIGBMMAMK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* CCBDOHPFMMG; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30
	::PALBHFKANAL_1<::System::String*>* JBMCJPEEJFJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIIGBMMAMK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIIGBMMAMK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MHIIGBMMAMK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIIGBMMAMK_BNAEBGCGAEL_OFFSET))(this);
	}
};
