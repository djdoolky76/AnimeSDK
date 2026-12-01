#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CJLPOCALHDP_CLLNGBBEOMN_OFFSET UNITYSDK_OFFSET(0x199E8500)

inline static constexpr unsigned int CJLPOCALHDP_TypeDefinitionIndex = 46785;

class CJLPOCALHDP : public ::System::Object
{
public:
	static ::System::Boolean CLLNGBBEOMN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CJLPOCALHDP_CLLNGBBEOMN_OFFSET))();
	}
};
