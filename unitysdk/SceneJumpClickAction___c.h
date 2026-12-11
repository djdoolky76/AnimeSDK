#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define SCENEJUMPCLICKACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBCD810)
#define SCENEJUMPCLICKACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCD850)
#define SCENEJUMPCLICKACTION___C__INVOKE_B__1_1_OFFSET UNITYSDK_OFFSET(0xCBCD860)

inline static constexpr unsigned int SceneJumpClickAction___c_TypeDefinitionIndex = 15595;

class SceneJumpClickAction___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__1_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(SceneJumpClickAction___c_TypeDefinitionIndex)->GetStaticField(0x10068, 2);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneJumpClickAction___c_TypeDefinitionIndex)->GetStaticField(0x10070, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___C__CTOR_OFFSET))(this);
	}

	::System::Void _Invoke_b__1_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___C__INVOKE_B__1_1_OFFSET))(this);
	}
};
