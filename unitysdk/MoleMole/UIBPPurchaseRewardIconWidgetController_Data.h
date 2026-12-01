#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIBPPURCHASEREWARDICONWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD70380)

namespace MoleMole
{
	inline static constexpr unsigned int UIBPPurchaseRewardIconWidgetController_Data_TypeDefinitionIndex = 73939;

	class UIBPPurchaseRewardIconWidgetController_Data : public ::System::Object
	{
	public:
		::System::Boolean disableJump; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 itemID; // 0x14
		::System::Int32 ancillaryID; // 0x18

		::System::Void _ctor(::System::Int32 itemID, ::System::Boolean disableJump, ::System::Int32 ancillaryID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBPPURCHASEREWARDICONWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this, itemID, disableJump, ancillaryID);
		}
	};
}
