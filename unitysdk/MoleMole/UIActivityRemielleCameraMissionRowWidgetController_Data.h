#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKKPCJJIEAM;
class MPMBMAIKCNH;

#define MOLEMOLE_UIACTIVITYREMIELLECAMERAMISSIONROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA4CA80)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityRemielleCameraMissionRowWidgetController_Data_TypeDefinitionIndex = 80687;

	class UIActivityRemielleCameraMissionRowWidgetController_Data : public ::System::Object
	{
	public:
		::MPMBMAIKCNH* template_; // 0x10
		::JKKPCJJIEAM* GeneralLevel; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYREMIELLECAMERAMISSIONROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
