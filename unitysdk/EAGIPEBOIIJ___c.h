#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLineSubSystem; }
namespace System { template <typename T> class Func_1; }

#define EAGIPEBOIIJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x161E3760)
#define EAGIPEBOIIJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x161E3710)
#define EAGIPEBOIIJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x161E3750)

inline static constexpr unsigned int EAGIPEBOIIJ___c_TypeDefinitionIndex = 42988;

class EAGIPEBOIIJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigZipLineSubSystem*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigZipLineSubSystem*>**)Il2CppClass::FromTypeDefinitionIndex(EAGIPEBOIIJ___c_TypeDefinitionIndex)->GetStaticField(0x39E90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EAGIPEBOIIJ___c_TypeDefinitionIndex)->GetStaticField(0x39E98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAGIPEBOIIJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGIPEBOIIJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigZipLineSubSystem* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigZipLineSubSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGIPEBOIIJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
