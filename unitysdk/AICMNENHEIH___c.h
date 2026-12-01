#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMultiplayerUI; }
namespace System { template <typename T> class Func_1; }

#define AICMNENHEIH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x146B4780)
#define AICMNENHEIH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146B4730)
#define AICMNENHEIH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146B4770)

inline static constexpr unsigned int AICMNENHEIH___c_TypeDefinitionIndex = 63965;

class AICMNENHEIH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigMultiplayerUI*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigMultiplayerUI*>**)Il2CppClass::FromTypeDefinitionIndex(AICMNENHEIH___c_TypeDefinitionIndex)->GetStaticField(0x39500);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AICMNENHEIH___c_TypeDefinitionIndex)->GetStaticField(0x39508);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AICMNENHEIH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AICMNENHEIH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigMultiplayerUI* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigMultiplayerUI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AICMNENHEIH___C_IMIGBAIBALI_OFFSET))(this);
	}
};
