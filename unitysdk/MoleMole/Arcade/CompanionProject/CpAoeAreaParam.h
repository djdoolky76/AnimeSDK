#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIMKCOHCOPB.h"
#include "unitysdk/PINMJBILBFE.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CPAOEAREAPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x20158C00)

namespace MoleMole::Arcade::CompanionProject
{
	inline static constexpr unsigned int CpAoeAreaParam_TypeDefinitionIndex = 98489;

	class CpAoeAreaParam : public ::System::Object
	{
	public:
		::IIMKCOHCOPB areaType; // 0x10
		::System::Single areaParam1; // 0x14
		::PINMJBILBFE param1Param; // 0x18
		::System::Single areaParam2; // 0x20
		::PINMJBILBFE param2Param; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CPAOEAREAPARAM__CTOR_OFFSET))(this);
		}
	};
}
