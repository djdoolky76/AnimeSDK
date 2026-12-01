#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FNpcAvatarGenericParams_AccessoryInfo.h"

namespace NPCCrowd::Accessories { class NpcAccessoryItem; }

#define NPCCROWD_ACCESSORIES_NPCACCESSORYUTILS___C__DISPLAYCLASS36_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12A41D40)
#define NPCCROWD_ACCESSORIES_NPCACCESSORYUTILS___C__DISPLAYCLASS36_0__GENERATEACCESSORYINFO_B__0_OFFSET UNITYSDK_OFFSET(0x12A41D50)

namespace NPCCrowd::Accessories
{
	inline static constexpr unsigned int NPCAccessoryUtils___c__DisplayClass36_0_TypeDefinitionIndex = 59697;

	class NPCAccessoryUtils___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::NPCCrowd::Accessories::NpcAccessoryItem* accessoryItem; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_NPCACCESSORYUTILS___C__DISPLAYCLASS36_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GenerateAccessoryInfo_b__0(::FNpcAvatarGenericParams_AccessoryInfo info)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNpcAvatarGenericParams_AccessoryInfo))((::PBYTE)hIl2Cpp + NPCCROWD_ACCESSORIES_NPCACCESSORYUTILS___C__DISPLAYCLASS36_0__GENERATEACCESSORYINFO_B__0_OFFSET))(this, info);
		}
	};
}
