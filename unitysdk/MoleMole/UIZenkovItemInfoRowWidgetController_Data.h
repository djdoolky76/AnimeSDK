#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x12B6C900)
#define MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x12B6CA00)
#define MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x12B6CB30)
#define MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x12B6CB40)
#define MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x12B6CB50)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovItemInfoRowWidgetController_Data_TypeDefinitionIndex = 52941;

	class UIZenkovItemInfoRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::String* Title; // 0x10
		::System::String* Desc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA_EQUALS_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA___BASE_EQUALS_OFFSET))(this, P0);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOROWWIDGETCONTROLLER_DATA___BASE_GETHASHCODE_OFFSET))(this);
		}
	};
}
