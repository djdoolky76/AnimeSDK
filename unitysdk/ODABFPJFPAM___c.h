#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigPlayerAccessory; }
namespace System { template <typename T> class Func_1; }

#define ODABFPJFPAM___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x1413D360)
#define ODABFPJFPAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1413D310)
#define ODABFPJFPAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1413D350)

inline static constexpr unsigned int ODABFPJFPAM___c_TypeDefinitionIndex = 46740;

class ODABFPJFPAM___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigPlayerAccessory*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigPlayerAccessory*>**)Il2CppClass::FromTypeDefinitionIndex(ODABFPJFPAM___c_TypeDefinitionIndex)->GetStaticField(0x45650);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ODABFPJFPAM___c_TypeDefinitionIndex)->GetStaticField(0x45658);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODABFPJFPAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODABFPJFPAM___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigPlayerAccessory* CPNKFGGNFMK()
	{
		return ((::MoleMole::Config::ConfigPlayerAccessory*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODABFPJFPAM___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
