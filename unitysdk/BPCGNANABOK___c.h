#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMultiplayer; }
namespace System { template <typename T> class Func_1; }

#define BPCGNANABOK___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x181B5D00)
#define BPCGNANABOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x181B5CB0)
#define BPCGNANABOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x181B5CF0)

inline static constexpr unsigned int BPCGNANABOK___c_TypeDefinitionIndex = 91525;

class BPCGNANABOK___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigMultiplayer*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigMultiplayer*>**)Il2CppClass::FromTypeDefinitionIndex(BPCGNANABOK___c_TypeDefinitionIndex)->GetStaticField(0x40900);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BPCGNANABOK___c_TypeDefinitionIndex)->GetStaticField(0x40908);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPCGNANABOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCGNANABOK___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigMultiplayer* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigMultiplayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCGNANABOK___C_IMIGBAIBALI_OFFSET))(this);
	}
};
