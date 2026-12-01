#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigExQTE; }
namespace System { template <typename T> class Func_1; }

#define HOBKBLOOLCD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x18A12880)
#define HOBKBLOOLCD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A12830)
#define HOBKBLOOLCD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18A12870)

inline static constexpr unsigned int HOBKBLOOLCD___c_TypeDefinitionIndex = 54785;

class HOBKBLOOLCD___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigExQTE*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigExQTE*>**)Il2CppClass::FromTypeDefinitionIndex(HOBKBLOOLCD___c_TypeDefinitionIndex)->GetStaticField(0x3AB70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HOBKBLOOLCD___c_TypeDefinitionIndex)->GetStaticField(0x3AB78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOBKBLOOLCD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBKBLOOLCD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigExQTE* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigExQTE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBKBLOOLCD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
