#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZenkovSpecialAvatar; }
namespace System { template <typename T> class Func_1; }

#define KDEKFCGBHDI___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14AC4CD0)
#define KDEKFCGBHDI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AC4C80)
#define KDEKFCGBHDI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC4CC0)

inline static constexpr unsigned int KDEKFCGBHDI___c_TypeDefinitionIndex = 65923;

class KDEKFCGBHDI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KDEKFCGBHDI___c_TypeDefinitionIndex)->GetStaticField(0x415F0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigZenkovSpecialAvatar*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigZenkovSpecialAvatar*>**)Il2CppClass::FromTypeDefinitionIndex(KDEKFCGBHDI___c_TypeDefinitionIndex)->GetStaticField(0x415F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDEKFCGBHDI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEKFCGBHDI___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigZenkovSpecialAvatar* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigZenkovSpecialAvatar*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEKFCGBHDI___C_IMIGBAIBALI_OFFSET))(this);
	}
};
