#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIWeaponGacha; }
namespace System { template <typename T> class Func_1; }

#define AEOKAKKAMNK___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1469FEF0)
#define AEOKAKKAMNK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1469FEA0)
#define AEOKAKKAMNK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1469FEE0)

inline static constexpr unsigned int AEOKAKKAMNK___c_TypeDefinitionIndex = 63439;

class AEOKAKKAMNK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEOKAKKAMNK___c_TypeDefinitionIndex)->GetStaticField(0x406E0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigUIWeaponGacha*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigUIWeaponGacha*>**)Il2CppClass::FromTypeDefinitionIndex(AEOKAKKAMNK___c_TypeDefinitionIndex)->GetStaticField(0x406E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEOKAKKAMNK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUIWeaponGacha* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigUIWeaponGacha*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK___C_IMIGBAIBALI_OFFSET))(this);
	}
};
