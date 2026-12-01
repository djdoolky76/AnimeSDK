#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICNGBEOMDI;
class LLCDNGJDBDO;

#define LEMDHOFICLB_JALNFFPDPHM_LPMDOLAOMJN_OFFSET UNITYSDK_OFFSET(0x183C53F0)
#define LEMDHOFICLB_JALNFFPDPHM_MJGHHCHNAKE_OFFSET UNITYSDK_OFFSET(0x183C5520)
#define LEMDHOFICLB_JALNFFPDPHM__CTOR_OFFSET UNITYSDK_OFFSET(0x183C53E0)

inline static constexpr unsigned int LEMDHOFICLB_JALNFFPDPHM_TypeDefinitionIndex = 40808;

class LEMDHOFICLB_JALNFFPDPHM : public ::System::Object
{
public:
	::LLCDNGJDBDO* NLIGAOIEMNM; // 0x10
	::KICNGBEOMDI* OFFEABCMLCA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEMDHOFICLB_JALNFFPDPHM__CTOR_OFFSET))(this);
	}

	::System::Void LPMDOLAOMJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEMDHOFICLB_JALNFFPDPHM_LPMDOLAOMJN_OFFSET))(this);
	}

	::System::Void MJGHHCHNAKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEMDHOFICLB_JALNFFPDPHM_MJGHHCHNAKE_OFFSET))(this);
	}
};
