#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoBuffIcon; }

#define MOLEMOLE_MONOBUFFICON_LFOLHDCLHHG_JGNBDKDGEEI_OFFSET UNITYSDK_OFFSET(0x19553DD0)
#define MOLEMOLE_MONOBUFFICON_LFOLHDCLHHG__CTOR_OFFSET UNITYSDK_OFFSET(0x19553DC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBuffIcon_LFOLHDCLHHG_TypeDefinitionIndex = 87497;

	class MonoBuffIcon_LFOLHDCLHHG : public ::System::Object
	{
	public:
		::MoleMole::MonoBuffIcon* FNBOEMNMCMG; // 0x10
		::System::Int32 BONJPKKOKFK; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_LFOLHDCLHHG__CTOR_OFFSET))(this);
		}

		::System::Void JGNBDKDGEEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_LFOLHDCLHHG_JGNBDKDGEEI_OFFSET))(this);
		}
	};
}
