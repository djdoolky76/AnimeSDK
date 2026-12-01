#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ANNAIFBLFBG__CTOR_OFFSET UNITYSDK_OFFSET(0x14B41F10)

inline static constexpr unsigned int ANNAIFBLFBG_TypeDefinitionIndex = 83218;

class ANNAIFBLFBG : public ::System::Object
{
public:
	::System::String* OGNANHLEKJB; // 0x10
	::MoleMole::Config::ScreenEffectType CJNEDLLNAHD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNAIFBLFBG__CTOR_OFFSET))(this);
	}
};
