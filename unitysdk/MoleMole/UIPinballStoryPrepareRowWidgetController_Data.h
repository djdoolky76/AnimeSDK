#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPGMCAJDMEF;

#define MOLEMOLE_UIPINBALLSTORYPREPAREROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1580F040)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballStoryPrepareRowWidgetController_Data_TypeDefinitionIndex = 89284;

	class UIPinballStoryPrepareRowWidgetController_Data : public ::System::Object
	{
	public:
		::NPGMCAJDMEF* LevelData; // 0x10
		::System::Int32 Index; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLSTORYPREPAREROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
