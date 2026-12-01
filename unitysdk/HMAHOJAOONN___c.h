#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHackerDrone; }
namespace System { template <typename T> class Func_1; }

#define HMAHOJAOONN___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x169774D0)
#define HMAHOJAOONN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16977480)
#define HMAHOJAOONN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x169774C0)

inline static constexpr unsigned int HMAHOJAOONN___c_TypeDefinitionIndex = 64326;

class HMAHOJAOONN___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigHackerDrone*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHackerDrone*>**)Il2CppClass::FromTypeDefinitionIndex(HMAHOJAOONN___c_TypeDefinitionIndex)->GetStaticField(0x50860);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HMAHOJAOONN___c_TypeDefinitionIndex)->GetStaticField(0x50868);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMAHOJAOONN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAHOJAOONN___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHackerDrone* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHackerDrone*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAHOJAOONN___C_IMIGBAIBALI_OFFSET))(this);
	}
};
