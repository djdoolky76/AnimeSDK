#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigPlayerAccessoryEffect; }
namespace System { template <typename T> class Func_1; }

#define AAPDFMOLIMK___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1B379A00)
#define AAPDFMOLIMK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B3799B0)
#define AAPDFMOLIMK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3799F0)

inline static constexpr unsigned int AAPDFMOLIMK___c_TypeDefinitionIndex = 53634;

class AAPDFMOLIMK___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigPlayerAccessoryEffect*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigPlayerAccessoryEffect*>**)Il2CppClass::FromTypeDefinitionIndex(AAPDFMOLIMK___c_TypeDefinitionIndex)->GetStaticField(0x45AF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AAPDFMOLIMK___c_TypeDefinitionIndex)->GetStaticField(0x45AF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAPDFMOLIMK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDFMOLIMK___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigPlayerAccessoryEffect* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigPlayerAccessoryEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPDFMOLIMK___C_IMIGBAIBALI_OFFSET))(this);
	}
};
