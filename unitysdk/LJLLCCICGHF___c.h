#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGoalPath; }
namespace System { template <typename T> class Func_1; }

#define LJLLCCICGHF___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x15F0CBF0)
#define LJLLCCICGHF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F0CBA0)
#define LJLLCCICGHF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F0CBE0)

inline static constexpr unsigned int LJLLCCICGHF___c_TypeDefinitionIndex = 49231;

class LJLLCCICGHF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LJLLCCICGHF___c_TypeDefinitionIndex)->GetStaticField(0x3B330);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigGoalPath*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigGoalPath*>**)Il2CppClass::FromTypeDefinitionIndex(LJLLCCICGHF___c_TypeDefinitionIndex)->GetStaticField(0x3B338);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJLLCCICGHF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLLCCICGHF___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGoalPath* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigGoalPath*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLLCCICGHF___C_IMIGBAIBALI_OFFSET))(this);
	}
};
