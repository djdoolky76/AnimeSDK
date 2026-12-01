#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGINSPIREZONEOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D96C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigInspireZoneOperation_TypeDefinitionIndex = 70573;

	class ConfigInspireZoneOperation : public ::System::Object
	{
	public:
		::System::String* Name; // 0x10
		::System::String* IconResPath; // 0x18
		::System::String* UIShowTextKey; // 0x20
		::System::Int32 Priority; // 0x28
		::System::Single FeverRecovery; // 0x2C
		::System::Single HoldTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINSPIREZONEOPERATION__CTOR_OFFSET))(this);
		}
	};
}
