#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHsrTacticsItemConfigEntry; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS270_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD3A020)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS270_0__TRYUSEAVATARITEM_B__0_OFFSET UNITYSDK_OFFSET(0x1AD3A030)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem___c__DisplayClass270_0_TypeDefinitionIndex = 69346;

	class HSRTacticsSubSystem___c__DisplayClass270_0 : public ::System::Object
	{
	public:
		::System::Int32 itemId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS270_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _TryUseAvatarItem_b__0(::MoleMole::Config::ConfigHsrTacticsItemConfigEntry* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHsrTacticsItemConfigEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS270_0__TRYUSEAVATARITEM_B__0_OFFSET))(this, item);
		}
	};
}
