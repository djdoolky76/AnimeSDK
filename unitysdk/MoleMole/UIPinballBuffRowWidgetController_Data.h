#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ONONJCFPCMH_JAOPFONAOHL.h"

#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18AAAFF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballBuffRowWidgetController_Data_TypeDefinitionIndex = 72284;

	class UIPinballBuffRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Int32 AppliedCount; // 0x10
		::System::Int32 BallId; // 0x14

		::System::Void _ctor(::ONONJCFPCMH_JAOPFONAOHL snapshot)
		{
			return ((::System::Void(*)(::PVOID, ::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this, snapshot);
		}
	};
}
