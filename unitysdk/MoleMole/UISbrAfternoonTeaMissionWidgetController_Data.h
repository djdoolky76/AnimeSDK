#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLFNFEJBMBO;
class MIOGNAAPDFA;

#define MOLEMOLE_UISBRAFTERNOONTEAMISSIONWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18224110)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaMissionWidgetController_Data_TypeDefinitionIndex = 57918;

	class UISbrAfternoonTeaMissionWidgetController_Data : public ::System::Object
	{
	public:
		::CLFNFEJBMBO* Config; // 0x10
		::MIOGNAAPDFA* GeneralLevel; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEAMISSIONWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
