#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHCOIFHFKAA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIRoleEquipReplaceWidgetController; }

#define MOLEMOLE_UIEQUIPDEVELOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9FCFD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIEquipDevelopContext_TypeDefinitionIndex = 66119;

	class UIEquipDevelopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LLCDNGJDBDO* ItemDevelopData; // 0x28
		::MoleMole::UIRoleEquipReplaceWidgetController* equipReplaceWidget; // 0x30
		::System::Boolean CloseOpenDialog; // 0x38
		::System::Byte _padding0[0x3];
		::EHCOIFHFKAA Type; // 0x3C
		::System::Int32 CloseIndex; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPDEVELOPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
