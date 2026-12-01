#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTurnBaseBattle; }
namespace System { template <typename T> class Func_1; }

#define BOPKLNLPNGA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x140334C0)
#define BOPKLNLPNGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14033470)
#define BOPKLNLPNGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x140334B0)

inline static constexpr unsigned int BOPKLNLPNGA___c_TypeDefinitionIndex = 64029;

class BOPKLNLPNGA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BOPKLNLPNGA___c_TypeDefinitionIndex)->GetStaticField(0x45E70);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigTurnBaseBattle*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigTurnBaseBattle*>**)Il2CppClass::FromTypeDefinitionIndex(BOPKLNLPNGA___c_TypeDefinitionIndex)->GetStaticField(0x45E78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOPKLNLPNGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPKLNLPNGA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTurnBaseBattle* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigTurnBaseBattle*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPKLNLPNGA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
