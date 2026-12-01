#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define AOFAPODBPFB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A99020)
#define AOFAPODBPFB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A99690)
#define AOFAPODBPFB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A99100)
#define AOFAPODBPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A995A0)

inline static constexpr unsigned int AOFAPODBPFB_TypeDefinitionIndex = 58111;

class AOFAPODBPFB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFAPODBPFB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFAPODBPFB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AOFAPODBPFB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFAPODBPFB_BNAEBGCGAEL_OFFSET))(this);
	}
};
