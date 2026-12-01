#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKAIBJAKBOJ;
class ANFFLLIFBKL_OBPHLAFLHAD;

#define ANFFLLIFBKL_MDCHMNAMBJL_JMLILNCBENA_OFFSET UNITYSDK_OFFSET(0x15B19CB0)
#define ANFFLLIFBKL_MDCHMNAMBJL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B19CA0)

inline static constexpr unsigned int ANFFLLIFBKL_MDCHMNAMBJL_TypeDefinitionIndex = 87826;

class ANFFLLIFBKL_MDCHMNAMBJL : public ::System::Object
{
public:
	::ANFFLLIFBKL_OBPHLAFLHAD* JOKIHLJDNPP; // 0x10
	::AKAIBJAKBOJ* JOEPOGGFFLG; // 0x18
	::System::Boolean BJCHAKHBEMI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_MDCHMNAMBJL__CTOR_OFFSET))(this);
	}

	::System::Void JMLILNCBENA(::System::Boolean KKIFICLPEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_MDCHMNAMBJL_JMLILNCBENA_OFFSET))(this, KKIFICLPEMG);
	}
};
