#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigVentCrawl; }
namespace System { template <typename T> class Func_1; }

#define MKGOAJAOPLJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x12775680)
#define MKGOAJAOPLJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12775630)
#define MKGOAJAOPLJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12775670)

inline static constexpr unsigned int MKGOAJAOPLJ___c_TypeDefinitionIndex = 78308;

class MKGOAJAOPLJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MKGOAJAOPLJ___c_TypeDefinitionIndex)->GetStaticField(0x3B750);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigVentCrawl*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigVentCrawl*>**)Il2CppClass::FromTypeDefinitionIndex(MKGOAJAOPLJ___c_TypeDefinitionIndex)->GetStaticField(0x3B758);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKGOAJAOPLJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGOAJAOPLJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigVentCrawl* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigVentCrawl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGOAJAOPLJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
