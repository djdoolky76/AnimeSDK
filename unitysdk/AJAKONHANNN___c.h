#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigNpcPrototype; }
namespace System { template <typename T> class Func_1; }

#define AJAKONHANNN___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x15B04420)
#define AJAKONHANNN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B043D0)
#define AJAKONHANNN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B04410)

inline static constexpr unsigned int AJAKONHANNN___c_TypeDefinitionIndex = 95544;

class AJAKONHANNN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AJAKONHANNN___c_TypeDefinitionIndex)->GetStaticField(0x30B30);
	}
	static ::System::Func_1<::MoleMole::ConfigNpcPrototype*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigNpcPrototype*>**)Il2CppClass::FromTypeDefinitionIndex(AJAKONHANNN___c_TypeDefinitionIndex)->GetStaticField(0x30B38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJAKONHANNN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAKONHANNN___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigNpcPrototype* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigNpcPrototype*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAKONHANNN___C_IMIGBAIBALI_OFFSET))(this);
	}
};
