#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIWeapon; }
namespace System { template <typename T> class Func_1; }

#define KAEFPMADLIJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x17F0CCA0)
#define KAEFPMADLIJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F0CC50)
#define KAEFPMADLIJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17F0CC90)

inline static constexpr unsigned int KAEFPMADLIJ___c_TypeDefinitionIndex = 39682;

class KAEFPMADLIJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KAEFPMADLIJ___c_TypeDefinitionIndex)->GetStaticField(0x3E410);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigUIWeapon*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigUIWeapon*>**)Il2CppClass::FromTypeDefinitionIndex(KAEFPMADLIJ___c_TypeDefinitionIndex)->GetStaticField(0x3E418);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAEFPMADLIJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFPMADLIJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIWeapon* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigUIWeapon*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFPMADLIJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
