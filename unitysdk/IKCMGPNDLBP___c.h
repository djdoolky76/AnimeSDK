#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSummerTideTreasure; }
namespace System { template <typename T> class Func_1; }

#define IKCMGPNDLBP___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1A143350)
#define IKCMGPNDLBP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A143300)
#define IKCMGPNDLBP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A143340)

inline static constexpr unsigned int IKCMGPNDLBP___c_TypeDefinitionIndex = 46200;

class IKCMGPNDLBP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IKCMGPNDLBP___c_TypeDefinitionIndex)->GetStaticField(0x3AE50);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigSummerTideTreasure*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigSummerTideTreasure*>**)Il2CppClass::FromTypeDefinitionIndex(IKCMGPNDLBP___c_TypeDefinitionIndex)->GetStaticField(0x3AE58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKCMGPNDLBP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCMGPNDLBP___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSummerTideTreasure* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigSummerTideTreasure*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCMGPNDLBP___C_IMIGBAIBALI_OFFSET))(this);
	}
};
