#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IKEEJEDLIJD_NOMCEDDDLBG_GAMGHCJJMPD_OFFSET UNITYSDK_OFFSET(0x1A143370)
#define IKEEJEDLIJD_NOMCEDDDLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A143360)

inline static constexpr unsigned int IKEEJEDLIJD_NOMCEDDDLBG_TypeDefinitionIndex = 45297;

class IKEEJEDLIJD_NOMCEDDDLBG : public ::System::Object
{
public:
	::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>* FKJFAOOCMMJ; // 0x10
	::System::Boolean CDACIAALPPJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_NOMCEDDDLBG__CTOR_OFFSET))(this);
	}

	::System::Boolean GAMGHCJJMPD(::LLCDNGJDBDO* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_NOMCEDDDLBG_GAMGHCJJMPD_OFFSET))(this, NLIGAOIEMNM);
	}
};
