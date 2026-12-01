#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJIBBKGJAGB;
class LJNDAKGPLGB_DJFPAKMKJFA;
class PLBGAAGOGHA;

#define LJNDAKGPLGB_DIILOAMLIFH_GCOLECOGIKM_OFFSET UNITYSDK_OFFSET(0x1D57ACA0)
#define LJNDAKGPLGB_DIILOAMLIFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D57AC90)

inline static constexpr unsigned int LJNDAKGPLGB_DIILOAMLIFH_TypeDefinitionIndex = 75824;

class LJNDAKGPLGB_DIILOAMLIFH : public ::System::Object
{
public:
	::LJNDAKGPLGB_DJFPAKMKJFA* JOKIHLJDNPP; // 0x10
	::PLBGAAGOGHA* KGJJFADDCOI; // 0x18
	::DJIBBKGJAGB* IAAJHCJAHAB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_DIILOAMLIFH__CTOR_OFFSET))(this);
	}

	::System::Void GCOLECOGIKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_DIILOAMLIFH_GCOLECOGIKM_OFFSET))(this);
	}
};
