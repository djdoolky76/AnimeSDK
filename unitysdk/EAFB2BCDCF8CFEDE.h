#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define EAFB2BCDCF8CFEDE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5672E0)

inline static constexpr unsigned int EAFB2BCDCF8CFEDE_TypeDefinitionIndex = 13194;

class EAFB2BCDCF8CFEDE : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFB2BCDCF8CFEDE__CTOR_OFFSET))(this);
	}
};
