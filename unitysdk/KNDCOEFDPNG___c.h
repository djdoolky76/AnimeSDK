#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigControllableObject; }
namespace System { template <typename T> class Func_1; }

#define KNDCOEFDPNG___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x168DB4D0)
#define KNDCOEFDPNG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x168DB480)
#define KNDCOEFDPNG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x168DB4C0)

inline static constexpr unsigned int KNDCOEFDPNG___c_TypeDefinitionIndex = 44691;

class KNDCOEFDPNG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KNDCOEFDPNG___c_TypeDefinitionIndex)->GetStaticField(0x3EA90);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigControllableObject*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigControllableObject*>**)Il2CppClass::FromTypeDefinitionIndex(KNDCOEFDPNG___c_TypeDefinitionIndex)->GetStaticField(0x3EA98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNDCOEFDPNG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDCOEFDPNG___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigControllableObject* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigControllableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDCOEFDPNG___C_IMIGBAIBALI_OFFSET))(this);
	}
};
