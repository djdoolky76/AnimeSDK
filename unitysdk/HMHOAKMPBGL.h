#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define HMHOAKMPBGL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x169774E0)
#define HMHOAKMPBGL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16977960)
#define HMHOAKMPBGL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x169775C0)
#define HMHOAKMPBGL__CTOR_OFFSET UNITYSDK_OFFSET(0x16977870)

inline static constexpr unsigned int HMHOAKMPBGL_TypeDefinitionIndex = 75288;

class HMHOAKMPBGL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* ANDJBFIDGMH; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMHOAKMPBGL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMHOAKMPBGL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HMHOAKMPBGL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMHOAKMPBGL_BNAEBGCGAEL_OFFSET))(this);
	}
};
