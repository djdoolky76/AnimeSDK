#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

#define BD7BB0AC1EF5D7C2_ACB6C1AE1985DEBA_OFFSET UNITYSDK_OFFSET(0x8628AB0)
#define BD7BB0AC1EF5D7C2__CTOR_OFFSET UNITYSDK_OFFSET(0x8628AA0)

inline static constexpr unsigned int BD7BB0AC1EF5D7C2_TypeDefinitionIndex = 215;

class BD7BB0AC1EF5D7C2 : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD7BB0AC1EF5D7C2__CTOR_OFFSET))(this);
	}

	::System::Boolean ACB6C1AE1985DEBA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD7BB0AC1EF5D7C2_ACB6C1AE1985DEBA_OFFSET))(this);
	}
};
