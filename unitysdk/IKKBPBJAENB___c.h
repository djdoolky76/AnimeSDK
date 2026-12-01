#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGhostEffects; }
namespace System { template <typename T> class Func_1; }

#define IKKBPBJAENB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x18A40560)
#define IKKBPBJAENB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A40510)
#define IKKBPBJAENB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18A40550)

inline static constexpr unsigned int IKKBPBJAENB___c_TypeDefinitionIndex = 53800;

class IKKBPBJAENB___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigGhostEffects*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigGhostEffects*>**)Il2CppClass::FromTypeDefinitionIndex(IKKBPBJAENB___c_TypeDefinitionIndex)->GetStaticField(0x342C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IKKBPBJAENB___c_TypeDefinitionIndex)->GetStaticField(0x342C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKKBPBJAENB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKBPBJAENB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGhostEffects* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigGhostEffects*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKBPBJAENB___C_IMIGBAIBALI_OFFSET))(this);
	}
};
