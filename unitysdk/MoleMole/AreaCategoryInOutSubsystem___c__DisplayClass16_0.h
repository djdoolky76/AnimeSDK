#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class AreaCategoryInOutSubsystem; }

#define MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x159DDE10)

namespace MoleMole
{
	inline static constexpr unsigned int AreaCategoryInOutSubsystem___c__DisplayClass16_0_TypeDefinitionIndex = 65817;

	class AreaCategoryInOutSubsystem___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::MoleMole::AreaCategoryInOutSubsystem* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AREACATEGORYINOUTSUBSYSTEM___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}
	};
}
