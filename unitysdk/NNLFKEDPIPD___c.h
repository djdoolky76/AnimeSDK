#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLevelEndPerform; }
namespace System { template <typename T> class Func_1; }

#define NNLFKEDPIPD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x120930E0)
#define NNLFKEDPIPD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12093090)
#define NNLFKEDPIPD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x120930D0)

inline static constexpr unsigned int NNLFKEDPIPD___c_TypeDefinitionIndex = 43515;

class NNLFKEDPIPD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NNLFKEDPIPD___c_TypeDefinitionIndex)->GetStaticField(0x428D0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigLevelEndPerform*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigLevelEndPerform*>**)Il2CppClass::FromTypeDefinitionIndex(NNLFKEDPIPD___c_TypeDefinitionIndex)->GetStaticField(0x428D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNLFKEDPIPD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigLevelEndPerform* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigLevelEndPerform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
