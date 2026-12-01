#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigFlowerShopActivityScriptableObject; }
namespace System { template <typename T> class Func_1; }

#define DFCIFFIMFBG___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x191FDF20)
#define DFCIFFIMFBG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x191FDED0)
#define DFCIFFIMFBG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x191FDF10)

inline static constexpr unsigned int DFCIFFIMFBG___c_TypeDefinitionIndex = 94650;

class DFCIFFIMFBG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DFCIFFIMFBG___c_TypeDefinitionIndex)->GetStaticField(0x43760);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*>**)Il2CppClass::FromTypeDefinitionIndex(DFCIFFIMFBG___c_TypeDefinitionIndex)->GetStaticField(0x43768);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFCIFFIMFBG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFIMFBG___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigFlowerShopActivityScriptableObject* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFIMFBG___C_IMIGBAIBALI_OFFSET))(this);
	}
};
