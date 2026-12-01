#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/System/Object.h"

class PEAGKFNEMCH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1AA91390)
#define MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1AA91210)
#define MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA91480)
#define MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1AA91490)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerTideTreasureSellingListItemRowWidgetController_Data_TypeDefinitionIndex = 96324;

	class UISummerTideTreasureSellingListItemRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Func_2<::PEAGKFNEMCH*, ::System::Boolean>* IsSelect; // 0x10
		::HAGOEGAEGEK WorldHandle; // 0x18
		::PEAGKFNEMCH* Item; // 0x28
		::System::Int32 PlaySequenceIndex; // 0x30
		::System::Single ShowNewAnimTime; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::MoleMole::UISummerTideTreasureSellingListItemRowWidgetController_Data* other)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UISummerTideTreasureSellingListItemRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA_EQUALS_OFFSET))(this, other);
		}

		::System::Boolean Equals_1(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA_EQUALS_1_OFFSET))(this, obj);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURESELLINGLISTITEMROWWIDGETCONTROLLER_DATA___BASE_EQUALS_OFFSET))(this, P0);
		}
	};
}
