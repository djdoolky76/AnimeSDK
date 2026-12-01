#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGamepadTriggerEffect; }
namespace System { template <typename T> class Func_1; }

#define MFEKBFKNOBA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x131F0D40)
#define MFEKBFKNOBA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x131F0CF0)
#define MFEKBFKNOBA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x131F0D30)

inline static constexpr unsigned int MFEKBFKNOBA___c_TypeDefinitionIndex = 88859;

class MFEKBFKNOBA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MFEKBFKNOBA___c_TypeDefinitionIndex)->GetStaticField(0x50BB0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigGamepadTriggerEffect*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigGamepadTriggerEffect*>**)Il2CppClass::FromTypeDefinitionIndex(MFEKBFKNOBA___c_TypeDefinitionIndex)->GetStaticField(0x50BB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFEKBFKNOBA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEKBFKNOBA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGamepadTriggerEffect* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigGamepadTriggerEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEKBFKNOBA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
