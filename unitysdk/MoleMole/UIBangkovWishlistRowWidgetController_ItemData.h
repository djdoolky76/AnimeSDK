#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPAAEBMDIFF.h"
#include "unitysdk/PEPGLPEBAKG.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIBANGKOVWISHLISTROWWIDGETCONTROLLER_ITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD916A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovWishlistRowWidgetController_ItemData_TypeDefinitionIndex = 77043;

	class UIBangkovWishlistRowWidgetController_ItemData : public ::System::Object
	{
	public:
		::System::UInt32 SrcId; // 0x10
		::PEPGLPEBAKG PlayType; // 0x14
		::DPAAEBMDIFF SrcType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVWISHLISTROWWIDGETCONTROLLER_ITEMDATA__CTOR_OFFSET))(this);
		}
	};
}
