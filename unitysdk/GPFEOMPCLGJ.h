#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIOBGBOINMH.h"

class ALLBJJHGHED;
class CIFNEHCEKID;
class MKOFLENLMAM;

#define GPFEOMPCLGJ_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x17548990)
#define GPFEOMPCLGJ_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x17549220)
#define GPFEOMPCLGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x175488D0)

inline static constexpr unsigned int GPFEOMPCLGJ_TypeDefinitionIndex = 89085;

class GPFEOMPCLGJ : public ::AIOBGBOINMH
{
public:
	::CIFNEHCEKID* DLECIABFNDJ; // 0x50
	::MKOFLENLMAM* MCMFHAANJGC; // 0x58

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + GPFEOMPCLGJ__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFEOMPCLGJ_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFEOMPCLGJ_HFCNJDJPENO_OFFSET))(this);
	}
};
