#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHHGMKKOLLC.h"
#include "unitysdk/OLEKMHOECEE.h"
#include "unitysdk/System/Object.h"

#define PCPPCJLIPFH_OACGGJIJOBD_1_OFFSET UNITYSDK_OFFSET(0x1440FBB0)
#define PCPPCJLIPFH_OACGGJIJOBD_OFFSET UNITYSDK_OFFSET(0x1440FB70)

inline static constexpr unsigned int PCPPCJLIPFH_TypeDefinitionIndex = 85781;

class PCPPCJLIPFH : public ::System::Object
{
public:
	static ::System::Boolean OACGGJIJOBD(::HHHGMKKOLLC BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::HHHGMKKOLLC))((::PBYTE)hIl2Cpp + PCPPCJLIPFH_OACGGJIJOBD_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean OACGGJIJOBD_1(::OLEKMHOECEE BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::OLEKMHOECEE))((::PBYTE)hIl2Cpp + PCPPCJLIPFH_OACGGJIJOBD_1_OFFSET))(BAOFJNDGGCL);
	}
};
