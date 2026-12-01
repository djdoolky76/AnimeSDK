#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class KNBNMIJKGJA;
class PushBoxNpcView;

#define PUSHBOXNPCVIEW___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9703C0)
#define PUSHBOXNPCVIEW___C__DISPLAYCLASS7_0__INIT_B__0_OFFSET UNITYSDK_OFFSET(0x1F9703D0)

inline static constexpr unsigned int PushBoxNpcView___c__DisplayClass7_0_TypeDefinitionIndex = 81844;

class PushBoxNpcView___c__DisplayClass7_0 : public ::System::Object
{
public:
	::PushBoxNpcView* __4__this; // 0x10
	::KNBNMIJKGJA* config; // 0x18
	::UnityEngine::Vector2 tileSize; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PUSHBOXNPCVIEW___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
	}

	::System::Void _Init_b__0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PUSHBOXNPCVIEW___C__DISPLAYCLASS7_0__INIT_B__0_OFFSET))(this);
	}
};
