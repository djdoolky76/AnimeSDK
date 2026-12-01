#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFFFKOKJHDC.h"

class KHFFBJDIGDI;

#define GKLEABEEAAG_DKKNGFJGDBD_OFFSET UNITYSDK_OFFSET(0x13B9B360)
#define GKLEABEEAAG_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x13B9B0C0)
#define GKLEABEEAAG_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x13B9B3F0)
#define GKLEABEEAAG_KDIFDBFMDPH_OFFSET UNITYSDK_OFFSET(0x13B9AE80)
#define GKLEABEEAAG__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9AE70)

inline static constexpr unsigned int GKLEABEEAAG_TypeDefinitionIndex = 57135;

class GKLEABEEAAG : public ::IFFFKOKJHDC
{
public:
	::KHFFBJDIGDI* NHKAPIHPJBH; // 0x50
	::System::Single IMHOLCMIGOO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLEABEEAAG__CTOR_OFFSET))(this);
	}

	::System::Void KDIFDBFMDPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLEABEEAAG_KDIFDBFMDPH_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKLEABEEAAG_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DKKNGFJGDBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLEABEEAAG_DKKNGFJGDBD_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKLEABEEAAG_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}
};
