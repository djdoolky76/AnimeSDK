#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLEFHKMGJNK.h"
#include "unitysdk/IFCLLLEOAGG.h"
#include "unitysdk/PINMJBILBFE.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CPANIMAXISINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F80A930)

namespace MoleMole::Arcade::CompanionProject
{
	inline static constexpr unsigned int CpAnimAxisInfo_TypeDefinitionIndex = 98429;

	class CpAnimAxisInfo : public ::System::Object
	{
	public:
		::IFCLLLEOAGG axis; // 0x10
		::System::Single baseValue; // 0x14
		::PINMJBILBFE param; // 0x18
		::GLEFHKMGJNK curve; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CPANIMAXISINFO__CTOR_OFFSET))(this);
		}
	};
}
