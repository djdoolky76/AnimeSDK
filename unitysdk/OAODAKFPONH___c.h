#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGroupVideo; }
namespace System { template <typename T> class Func_1; }

#define OAODAKFPONH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x15027F80)
#define OAODAKFPONH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15027F30)
#define OAODAKFPONH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15027F70)

inline static constexpr unsigned int OAODAKFPONH___c_TypeDefinitionIndex = 76333;

class OAODAKFPONH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigGroupVideo*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigGroupVideo*>**)Il2CppClass::FromTypeDefinitionIndex(OAODAKFPONH___c_TypeDefinitionIndex)->GetStaticField(0x455C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OAODAKFPONH___c_TypeDefinitionIndex)->GetStaticField(0x455C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAODAKFPONH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAODAKFPONH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGroupVideo* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigGroupVideo*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAODAKFPONH___C_IMIGBAIBALI_OFFSET))(this);
	}
};
