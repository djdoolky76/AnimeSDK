#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoScript/TimePeriodType.h"
#include "unitysdk/System/Object.h"

class FCJGEEGPFAC;

#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0xE5928F0)
#define NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__DISPLAYCLASS30_0__REFRESHALLNPCTIMEPERIODTAGS_B__0_OFFSET UNITYSDK_OFFSET(0xE592900)

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int NPCAvatarSubSystem___c__DisplayClass30_0_TypeDefinitionIndex = 71862;

	class NPCAvatarSubSystem___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::ProtoScript::TimePeriodType period; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshAllNpcTimePeriodTags_b__0(::FCJGEEGPFAC* npcComp)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARSUBSYSTEM___C__DISPLAYCLASS30_0__REFRESHALLNPCTIMEPERIODTAGS_B__0_OFFSET))(this, npcComp);
		}
	};
}
