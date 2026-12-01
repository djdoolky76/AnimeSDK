#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMFPEBKKGPI.h"
#include "unitysdk/System/Object.h"

#define GEEPGLMNCEH_GPPNPFCJFDP_OFFSET UNITYSDK_OFFSET(0x1F4460E0)
#define GEEPGLMNCEH_LAGDNGHGJAC_OFFSET UNITYSDK_OFFSET(0x1F446170)
#define GEEPGLMNCEH_MPOMACGPDMM_OFFSET UNITYSDK_OFFSET(0x1F4461B0)
#define GEEPGLMNCEH_NLLIPJLKHBM_OFFSET UNITYSDK_OFFSET(0x1F446120)

inline static constexpr unsigned int GEEPGLMNCEH_TypeDefinitionIndex = 97774;

class GEEPGLMNCEH : public ::System::Object
{
public:
	static ::System::Boolean GPPNPFCJFDP(::AMFPEBKKGPI BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::AMFPEBKKGPI))((::PBYTE)hIl2Cpp + GEEPGLMNCEH_GPPNPFCJFDP_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean NLLIPJLKHBM(::AMFPEBKKGPI BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::AMFPEBKKGPI))((::PBYTE)hIl2Cpp + GEEPGLMNCEH_NLLIPJLKHBM_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean LAGDNGHGJAC(::AMFPEBKKGPI BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::AMFPEBKKGPI))((::PBYTE)hIl2Cpp + GEEPGLMNCEH_LAGDNGHGJAC_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean MPOMACGPDMM(::AMFPEBKKGPI BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::AMFPEBKKGPI))((::PBYTE)hIl2Cpp + GEEPGLMNCEH_MPOMACGPDMM_OFFSET))(BAOFJNDGGCL);
	}
};
