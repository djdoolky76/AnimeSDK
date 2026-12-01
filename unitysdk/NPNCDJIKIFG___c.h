#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NPNCDJIKIFG___C_ELOJIBIBMNK_OFFSET UNITYSDK_OFFSET(0x12A57FF0)
#define NPNCDJIKIFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A57FA0)
#define NPNCDJIKIFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A57FE0)

inline static constexpr unsigned int NPNCDJIKIFG___c_TypeDefinitionIndex = 68433;

class NPNCDJIKIFG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NPNCDJIKIFG___c_TypeDefinitionIndex)->GetStaticField(0x548A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPNCDJIKIFG___c_TypeDefinitionIndex)->GetStaticField(0x548A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPNCDJIKIFG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCDJIKIFG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ELOJIBIBMNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPNCDJIKIFG___C_ELOJIBIBMNK_OFFSET))(this);
	}
};
