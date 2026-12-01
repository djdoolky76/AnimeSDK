#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define IKDCLIOEDEO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x166DB640)
#define IKDCLIOEDEO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x166DBAC0)
#define IKDCLIOEDEO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x166DB720)
#define IKDCLIOEDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x166DB9D0)

inline static constexpr unsigned int IKDCLIOEDEO_TypeDefinitionIndex = 86725;

class IKDCLIOEDEO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* OPOFDMMLMAN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDCLIOEDEO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDCLIOEDEO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IKDCLIOEDEO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDCLIOEDEO_BNAEBGCGAEL_OFFSET))(this);
	}
};
