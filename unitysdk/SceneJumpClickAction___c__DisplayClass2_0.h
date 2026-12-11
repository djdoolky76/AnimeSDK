#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define SCENEJUMPCLICKACTION___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCD7F0)
#define SCENEJUMPCLICKACTION___C__DISPLAYCLASS2_0__JUMPSCENE_B__0_OFFSET UNITYSDK_OFFSET(0xCBCD8A0)

inline static constexpr unsigned int SceneJumpClickAction___c__DisplayClass2_0_TypeDefinitionIndex = 15597;

class SceneJumpClickAction___c__DisplayClass2_0 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* onConfirmed; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
	}

	::System::Void _JumpScene_b__0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___C__DISPLAYCLASS2_0__JUMPSCENE_B__0_OFFSET))(this);
	}
};
