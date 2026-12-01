#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDamageStaggerLevel; }
namespace System { template <typename T> class Func_1; }

#define IKJOIECHCAP___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x16392A90)
#define IKJOIECHCAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16392A40)
#define IKJOIECHCAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16392A80)

inline static constexpr unsigned int IKJOIECHCAP___c_TypeDefinitionIndex = 51298;

class IKJOIECHCAP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IKJOIECHCAP___c_TypeDefinitionIndex)->GetStaticField(0x3E180);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigDamageStaggerLevel*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigDamageStaggerLevel*>**)Il2CppClass::FromTypeDefinitionIndex(IKJOIECHCAP___c_TypeDefinitionIndex)->GetStaticField(0x3E188);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKJOIECHCAP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKJOIECHCAP___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigDamageStaggerLevel* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigDamageStaggerLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKJOIECHCAP___C_IMIGBAIBALI_OFFSET))(this);
	}
};
