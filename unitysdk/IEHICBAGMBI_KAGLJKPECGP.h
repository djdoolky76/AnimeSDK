#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IEHICBAGMBI_KAGLJKPECGP_HHFPOPDIBEH_OFFSET UNITYSDK_OFFSET(0x18B46B60)
#define IEHICBAGMBI_KAGLJKPECGP__CTOR_OFFSET UNITYSDK_OFFSET(0x18B46830)

inline static constexpr unsigned int IEHICBAGMBI_KAGLJKPECGP_TypeDefinitionIndex = 91890;

class IEHICBAGMBI_KAGLJKPECGP : public ::System::Object
{
public:
	::System::Int32 AOJLHECMLDH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHICBAGMBI_KAGLJKPECGP__CTOR_OFFSET))(this);
	}

	::System::Boolean HHFPOPDIBEH(::System::Int32 BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEHICBAGMBI_KAGLJKPECGP_HHFPOPDIBEH_OFFSET))(this, BNAKFKHPKDO);
	}
};
