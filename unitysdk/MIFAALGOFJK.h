#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHLADJCJFKN.h"

class BNEMDCMPICB;

#define MIFAALGOFJK_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x14F5A550)
#define MIFAALGOFJK_IFMCFMLABKI_OFFSET UNITYSDK_OFFSET(0x14F5A890)
#define MIFAALGOFJK__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5A540)

inline static constexpr unsigned int MIFAALGOFJK_TypeDefinitionIndex = 51853;

class MIFAALGOFJK : public ::HHLADJCJFKN
{
public:
	::BNEMDCMPICB* BMGHOAPOMMH; // 0x20

	::System::Void _ctor(::BNEMDCMPICB* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::BNEMDCMPICB*))((::PBYTE)hIl2Cpp + MIFAALGOFJK__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void CMJBACBPICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFAALGOFJK_CMJBACBPICN_OFFSET))(this);
	}

	::System::Void IFMCFMLABKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFAALGOFJK_IFMCFMLABKI_OFFSET))(this);
	}
};
