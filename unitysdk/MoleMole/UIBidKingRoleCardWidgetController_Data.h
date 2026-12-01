#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIBIDKINGROLECARDWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBF5340)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingRoleCardWidgetController_Data_TypeDefinitionIndex = 73377;

	class UIBidKingRoleCardWidgetController_Data : public ::System::Object
	{
	public:
		::System::UInt32 AvatarId; // 0x10
		::System::Boolean IsCurrentAgent; // 0x14
		::System::Boolean IsSelected; // 0x15

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGROLECARDWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
