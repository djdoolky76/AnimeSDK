#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDCKONDFEL.h"
#include "unitysdk/System/Object.h"

#define DCEBMNAEHLP_GPDHLAPMLCL_OFFSET UNITYSDK_OFFSET(0x1325CD90)
#define DCEBMNAEHLP_JGLEAMOEKBF_OFFSET UNITYSDK_OFFSET(0x1325CD40)
#define DCEBMNAEHLP_PNJHELPDLJM_OFFSET UNITYSDK_OFFSET(0x1325CDE0)

inline static constexpr unsigned int DCEBMNAEHLP_TypeDefinitionIndex = 58042;

class DCEBMNAEHLP : public ::System::Object
{
public:
	static ::System::Boolean JGLEAMOEKBF(::AJDCKONDFEL HOIKDANIPMM)
	{
		return ((::System::Boolean(*)(::AJDCKONDFEL))((::PBYTE)hIl2Cpp + DCEBMNAEHLP_JGLEAMOEKBF_OFFSET))(HOIKDANIPMM);
	}

	static ::System::Boolean GPDHLAPMLCL(::AJDCKONDFEL HOIKDANIPMM)
	{
		return ((::System::Boolean(*)(::AJDCKONDFEL))((::PBYTE)hIl2Cpp + DCEBMNAEHLP_GPDHLAPMLCL_OFFSET))(HOIKDANIPMM);
	}

	static ::System::Boolean PNJHELPDLJM(::AJDCKONDFEL HOIKDANIPMM)
	{
		return ((::System::Boolean(*)(::AJDCKONDFEL))((::PBYTE)hIl2Cpp + DCEBMNAEHLP_PNJHELPDLJM_OFFSET))(HOIKDANIPMM);
	}
};
