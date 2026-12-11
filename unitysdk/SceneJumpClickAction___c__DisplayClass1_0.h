#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class SceneJumpClickAction;
namespace System { template <typename T> class Action_1; }

#define SCENEJUMPCLICKACTION___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCD6A0)
#define SCENEJUMPCLICKACTION___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xCBCD870)

inline static constexpr unsigned int SceneJumpClickAction___c__DisplayClass1_0_TypeDefinitionIndex = 15596;

class SceneJumpClickAction___c__DisplayClass1_0 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* onConfirmed; // 0x10
	::SceneJumpClickAction* __4__this; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
	}

	::System::Void _Invoke_b__0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this);
	}
};
