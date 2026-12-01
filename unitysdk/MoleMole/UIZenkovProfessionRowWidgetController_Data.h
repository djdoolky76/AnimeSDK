#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x13E45430)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13E45530)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x13E455D0)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13E455E0)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13E455F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovProfessionRowWidgetController_Data_TypeDefinitionIndex = 77536;

	class UIZenkovProfessionRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::String* ValueText; // 0x10
		::System::String* ProfessionNameKey; // 0x18
		::System::Boolean IsBrokenDurability; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA_EQUALS_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA___BASE_EQUALS_OFFSET))(this, P0);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_DATA___BASE_GETHASHCODE_OFFSET))(this);
		}
	};
}
