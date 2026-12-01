#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AvatarScriptAndAnimOverrideConfig; }
namespace System { template <typename T> class Func_1; }

#define GEGALAJNLAN___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x12D8A540)
#define GEGALAJNLAN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D8A4F0)
#define GEGALAJNLAN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12D8A530)

inline static constexpr unsigned int GEGALAJNLAN___c_TypeDefinitionIndex = 94165;

class GEGALAJNLAN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEGALAJNLAN___c_TypeDefinitionIndex)->GetStaticField(0x466A0);
	}
	static ::System::Func_1<::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*>**)Il2CppClass::FromTypeDefinitionIndex(GEGALAJNLAN___c_TypeDefinitionIndex)->GetStaticField(0x466A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEGALAJNLAN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGALAJNLAN___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::AvatarScriptAndAnimOverrideConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGALAJNLAN___C_IMIGBAIBALI_OFFSET))(this);
	}
};
