#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSwitchTeamActivity; }
namespace System { template <typename T> class Func_1; }

#define LJCOAODGBPC___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1AFC9D70)
#define LJCOAODGBPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFC9D20)
#define LJCOAODGBPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC9D60)

inline static constexpr unsigned int LJCOAODGBPC___c_TypeDefinitionIndex = 71377;

class LJCOAODGBPC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LJCOAODGBPC___c_TypeDefinitionIndex)->GetStaticField(0x3B2F0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigSwitchTeamActivity*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigSwitchTeamActivity*>**)Il2CppClass::FromTypeDefinitionIndex(LJCOAODGBPC___c_TypeDefinitionIndex)->GetStaticField(0x3B2F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJCOAODGBPC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCOAODGBPC___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSwitchTeamActivity* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigSwitchTeamActivity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCOAODGBPC___C_IMIGBAIBALI_OFFSET))(this);
	}
};
