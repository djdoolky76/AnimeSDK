#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GADMJJBHDKM_MNFBKIGDEPF_OFFSET UNITYSDK_OFFSET(0x16061320)

inline static constexpr unsigned int GADMJJBHDKM_TypeDefinitionIndex = 72263;

class GADMJJBHDKM : public ::System::Object
{
public:
	static ::System::Boolean MNFBKIGDEPF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GADMJJBHDKM_MNFBKIGDEPF_OFFSET))();
	}
};
