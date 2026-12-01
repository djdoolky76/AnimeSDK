#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IANHGIFIFGB.h"
#include "unitysdk/MoleMole/BaseInputActionEventConfig.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"

#define MOLEMOLE_MOUSEBUTTONCLICKINPUTACTIONEVENTCONFIG_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x1726C8D0)
#define MOLEMOLE_MOUSEBUTTONCLICKINPUTACTIONEVENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1726C8E0)

namespace MoleMole
{
	inline static constexpr unsigned int MouseButtonClickInputActionEventConfig_TypeDefinitionIndex = 80239;

	class MouseButtonClickInputActionEventConfig : public ::MoleMole::BaseInputActionEventConfig
	{
	public:
		::MoleMole::LogicButtonInputType logicButtonInputType; // 0x18
		::System::Single clickTimeThreshold; // 0x1C
		::System::Single moveDistanceThreshold; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MOUSEBUTTONCLICKINPUTACTIONEVENTCONFIG__CTOR_OFFSET))(this);
		}

		::IANHGIFIFGB get_dataType()
		{
			return ((::IANHGIFIFGB(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MOUSEBUTTONCLICKINPUTACTIONEVENTCONFIG_GET_DATATYPE_OFFSET))(this);
		}
	};
}
