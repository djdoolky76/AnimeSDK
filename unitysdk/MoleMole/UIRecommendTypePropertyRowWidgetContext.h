#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DDHECDLKNIB;
class PHEMCEAOMEL;
namespace MoleMole { template <typename T> class UIRoleEquipRecommendPopContext_1; }

#define MOLEMOLE_UIRECOMMENDTYPEPROPERTYROWWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A054950)

namespace MoleMole
{
	inline static constexpr unsigned int UIRecommendTypePropertyRowWidgetContext_TypeDefinitionIndex = 76531;

	class UIRecommendTypePropertyRowWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PHEMCEAOMEL* avatarRecommendPropertyData; // 0x28
		::MoleMole::UIRoleEquipRecommendPopContext_1<::DDHECDLKNIB*>* RoleEquipRecommendPopContext; // 0x30
		::System::Boolean isConfigData; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRECOMMENDTYPEPROPERTYROWWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
