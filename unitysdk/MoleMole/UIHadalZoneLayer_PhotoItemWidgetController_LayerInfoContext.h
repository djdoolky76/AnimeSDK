#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OMOKMCAMGFE;

#define MOLEMOLE_UIHADALZONELAYER_PHOTOITEMWIDGETCONTROLLER_LAYERINFOCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0A54E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHadalZoneLayer_PhotoItemWidgetController_LayerInfoContext_TypeDefinitionIndex = 55530;

	class UIHadalZoneLayer_PhotoItemWidgetController_LayerInfoContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OMOKMCAMGFE* record; // 0x28
		::System::Boolean isFixed; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 totalLayerCount; // 0x34
		::System::Int32 layerIndex; // 0x38
		::System::Int32 zoneId; // 0x3C
		::System::Int32 layerId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONELAYER_PHOTOITEMWIDGETCONTROLLER_LAYERINFOCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
