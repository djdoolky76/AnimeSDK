#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define ALNEEAINJAN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1651E900)
#define ALNEEAINJAN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1651ECB0)
#define ALNEEAINJAN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1651E9E0)
#define ALNEEAINJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1651EBC0)

inline static constexpr unsigned int ALNEEAINJAN_TypeDefinitionIndex = 94470;

class ALNEEAINJAN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* MIOPDJJJLNC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNEEAINJAN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNEEAINJAN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALNEEAINJAN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNEEAINJAN_BNAEBGCGAEL_OFFSET))(this);
	}
};
