#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIVirtualJoystick; }
namespace System { template <typename T> class Func_1; }

#define ALOONLEGKMH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x18D9D0A0)
#define ALOONLEGKMH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D9D050)
#define ALOONLEGKMH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18D9D090)

inline static constexpr unsigned int ALOONLEGKMH___c_TypeDefinitionIndex = 50218;

class ALOONLEGKMH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ALOONLEGKMH___c_TypeDefinitionIndex)->GetStaticField(0x395A0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigUIVirtualJoystick*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigUIVirtualJoystick*>**)Il2CppClass::FromTypeDefinitionIndex(ALOONLEGKMH___c_TypeDefinitionIndex)->GetStaticField(0x395A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALOONLEGKMH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOONLEGKMH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIVirtualJoystick* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigUIVirtualJoystick*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOONLEGKMH___C_IMIGBAIBALI_OFFSET))(this);
	}
};
