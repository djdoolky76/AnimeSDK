#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HGHHIFMLHIP.h"

#define CDGGMCJGKGD_EHMMFOBJIHG_OFFSET UNITYSDK_OFFSET(0x1D69DD10)
#define CDGGMCJGKGD_POBLKLNOADP_OFFSET UNITYSDK_OFFSET(0x1D69DF50)

inline static constexpr unsigned int CDGGMCJGKGD_TypeDefinitionIndex = 72772;

class CDGGMCJGKGD : public ::System::Object
{
public:
	static ::System::Boolean EHMMFOBJIHG(::HGHHIFMLHIP& PCFJGPPAHPI, ::System::Single LFOKCKGHCFJ, ::System::Single& MKGFMOECJJN)
	{
		return ((::System::Boolean(*)(::HGHHIFMLHIP&, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + CDGGMCJGKGD_EHMMFOBJIHG_OFFSET))(PCFJGPPAHPI, LFOKCKGHCFJ, MKGFMOECJJN);
	}

	static ::System::Boolean POBLKLNOADP(::HGHHIFMLHIP PCFJGPPAHPI, ::System::Single JMOGHKHDPCP, ::System::Single OBGNHPKGLKP, ::System::Single& NOIHJAMNFIP)
	{
		return ((::System::Boolean(*)(::HGHHIFMLHIP, ::System::Single, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + CDGGMCJGKGD_POBLKLNOADP_OFFSET))(PCFJGPPAHPI, JMOGHKHDPCP, OBGNHPKGLKP, NOIHJAMNFIP);
	}
};
