#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKAIBJAKBOJ;
class ANFFLLIFBKL_BEJPELAEAPL;

#define ANFFLLIFBKL_EKJMMFOKLMC_FDBDACECFKP_OFFSET UNITYSDK_OFFSET(0x13836F10)
#define ANFFLLIFBKL_EKJMMFOKLMC__CTOR_OFFSET UNITYSDK_OFFSET(0x13836F00)

inline static constexpr unsigned int ANFFLLIFBKL_EKJMMFOKLMC_TypeDefinitionIndex = 87827;

class ANFFLLIFBKL_EKJMMFOKLMC : public ::System::Object
{
public:
	::AKAIBJAKBOJ* JOEPOGGFFLG; // 0x10
	::ANFFLLIFBKL_BEJPELAEAPL* FKJKLFMLNDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EKJMMFOKLMC__CTOR_OFFSET))(this);
	}

	::System::Void FDBDACECFKP(::System::Boolean KKIFICLPEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_EKJMMFOKLMC_FDBDACECFKP_OFFSET))(this, KKIFICLPEMG);
	}
};
