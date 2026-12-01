#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFGPPGECHCJ.h"
#include "unitysdk/System/Object.h"

#define NBJOGGPJANC_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x12B9D100)
#define NBJOGGPJANC_FMEBDFLJLGI_OFFSET UNITYSDK_OFFSET(0x12B9D190)
#define NBJOGGPJANC_LOLLGOOAONI_OFFSET UNITYSDK_OFFSET(0x12B9D140)
#define NBJOGGPJANC_POADKBKDMFP_OFFSET UNITYSDK_OFFSET(0x12B9D1D0)

inline static constexpr unsigned int NBJOGGPJANC_TypeDefinitionIndex = 40935;

class NBJOGGPJANC : public ::System::Object
{
public:
	static ::System::Boolean FHFNAEGIFJL(::MFGPPGECHCJ BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::MFGPPGECHCJ))((::PBYTE)hIl2Cpp + NBJOGGPJANC_FHFNAEGIFJL_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean LOLLGOOAONI(::MFGPPGECHCJ BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::MFGPPGECHCJ))((::PBYTE)hIl2Cpp + NBJOGGPJANC_LOLLGOOAONI_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean FMEBDFLJLGI(::MFGPPGECHCJ BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::MFGPPGECHCJ))((::PBYTE)hIl2Cpp + NBJOGGPJANC_FMEBDFLJLGI_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean POADKBKDMFP(::MFGPPGECHCJ BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::MFGPPGECHCJ))((::PBYTE)hIl2Cpp + NBJOGGPJANC_POADKBKDMFP_OFFSET))(BAOFJNDGGCL);
	}
};
