#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define B13CDDFEB1389544__CTOR_OFFSET UNITYSDK_OFFSET(0xB7612F0)

inline static constexpr unsigned int B13CDDFEB1389544_TypeDefinitionIndex = 8672;

class B13CDDFEB1389544 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B13CDDFEB1389544__CTOR_OFFSET))(this);
	}
};
