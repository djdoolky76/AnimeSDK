#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigWanderMove; }
namespace System { template <typename T> class Func_1; }

#define KEIKDDMLCCA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0xFF27080)
#define KEIKDDMLCCA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF27030)
#define KEIKDDMLCCA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xFF27070)

inline static constexpr unsigned int KEIKDDMLCCA___c_TypeDefinitionIndex = 92084;

class KEIKDDMLCCA___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigWanderMove*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigWanderMove*>**)Il2CppClass::FromTypeDefinitionIndex(KEIKDDMLCCA___c_TypeDefinitionIndex)->GetStaticField(0x44310);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KEIKDDMLCCA___c_TypeDefinitionIndex)->GetStaticField(0x44318);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KEIKDDMLCCA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIKDDMLCCA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigWanderMove* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigWanderMove*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIKDDMLCCA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
