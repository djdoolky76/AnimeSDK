#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEtherEyes; }
namespace System { template <typename T> class Func_1; }

#define DEILBFLOGNF___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x142F58C0)
#define DEILBFLOGNF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142F5870)
#define DEILBFLOGNF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x142F58B0)

inline static constexpr unsigned int DEILBFLOGNF___c_TypeDefinitionIndex = 92058;

class DEILBFLOGNF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DEILBFLOGNF___c_TypeDefinitionIndex)->GetStaticField(0x40AF0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigEtherEyes*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigEtherEyes*>**)Il2CppClass::FromTypeDefinitionIndex(DEILBFLOGNF___c_TypeDefinitionIndex)->GetStaticField(0x40AF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEILBFLOGNF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEILBFLOGNF___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigEtherEyes* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigEtherEyes*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEILBFLOGNF___C_IMIGBAIBALI_OFFSET))(this);
	}
};
