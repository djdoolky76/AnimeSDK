#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPAAEBMDIFF.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER_ITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x171FE270)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWishListkRowWidgetController_ItemData_TypeDefinitionIndex = 95406;

	class UIZenkovWishListkRowWidgetController_ItemData : public ::System::Object
	{
	public:
		::DPAAEBMDIFF SrcType; // 0x10
		::System::Boolean IsEmpty; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 SrcId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER_ITEMDATA__CTOR_OFFSET))(this);
		}
	};
}
