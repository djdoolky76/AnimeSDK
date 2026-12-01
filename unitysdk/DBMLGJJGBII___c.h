#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLine; }
namespace System { template <typename T> class Func_1; }

#define DBMLGJJGBII___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x191EECB0)
#define DBMLGJJGBII___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x191EEC60)
#define DBMLGJJGBII___C__CTOR_OFFSET UNITYSDK_OFFSET(0x191EECA0)

inline static constexpr unsigned int DBMLGJJGBII___c_TypeDefinitionIndex = 66412;

class DBMLGJJGBII___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigZipLine*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigZipLine*>**)Il2CppClass::FromTypeDefinitionIndex(DBMLGJJGBII___c_TypeDefinitionIndex)->GetStaticField(0x436E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DBMLGJJGBII___c_TypeDefinitionIndex)->GetStaticField(0x436E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBMLGJJGBII___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLGJJGBII___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigZipLine* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigZipLine*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLGJJGBII___C_IMIGBAIBALI_OFFSET))(this);
	}
};
