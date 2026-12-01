#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/VOPerformSubSystem_NpcNameShowInfo.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS51_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1379E990)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS51_0___OPERATENPCENTITYICONBYENTITYID_B__0_OFFSET UNITYSDK_OFFSET(0x1379E9A0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS51_0___OPERATENPCENTITYICONBYENTITYID_B__1_OFFSET UNITYSDK_OFFSET(0x1379EA20)

namespace MoleMole
{
	inline static constexpr unsigned int VOPerformSubSystem___c__DisplayClass51_0_TypeDefinitionIndex = 92709;

	class VOPerformSubSystem___c__DisplayClass51_0 : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::MoleMole::Battle::Entity* entity; // 0x18
		::Foundation::AssetPath roleIconPath; // 0x20
		::Foundation::AssetPath fullPath; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS51_0__CTOR_OFFSET))(this);
		}

		::System::Void __OperateNpcEntityIconByEntityID_b__0(::MoleMole::VOPerformSubSystem_NpcNameShowInfo& cur)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS51_0___OPERATENPCENTITYICONBYENTITYID_B__0_OFFSET))(this, cur);
		}

		::System::Void __OperateNpcEntityIconByEntityID_b__1(::MoleMole::VOPerformSubSystem_NpcNameShowInfo& cur)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS51_0___OPERATENPCENTITYICONBYENTITYID_B__1_OFFSET))(this, cur);
		}
	};
}
