#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define ALNLALLPOIP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A90430)
#define ALNLALLPOIP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A90970)
#define ALNLALLPOIP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A90510)
#define ALNLALLPOIP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A907E0)

inline static constexpr unsigned int ALNLALLPOIP_TypeDefinitionIndex = 91351;

class ALNLALLPOIP : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* BNINEGHGNEF; // 0x28
	::NAKBMNEBOEM* OPCCJLIJIEO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNLALLPOIP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNLALLPOIP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALNLALLPOIP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNLALLPOIP_BNAEBGCGAEL_OFFSET))(this);
	}
};
