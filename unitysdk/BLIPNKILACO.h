#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIInLevelPauseBattleInfoWidgetController_EChallengeFinishState.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BLIPNKILACO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B56CBB0)

inline static constexpr unsigned int BLIPNKILACO_TypeDefinitionIndex = 45868;

class BLIPNKILACO : public ::System::Object
{
public:
	::System::String* DLCLJGNHEOJ; // 0x10
	::System::Int32 HAHLHMINBPG; // 0x18
	::System::Int32 MPHGPFOJKJB; // 0x1C
	::MoleMole::UIInLevelPauseBattleInfoWidgetController_EChallengeFinishState HOGBGHHADNN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIPNKILACO__CTOR_OFFSET))(this);
	}
};
