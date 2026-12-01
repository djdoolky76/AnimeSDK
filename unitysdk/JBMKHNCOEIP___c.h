#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigOnGoingTypeDurationData; }
namespace System { template <typename T> class Func_1; }

#define JBMKHNCOEIP___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14861700)
#define JBMKHNCOEIP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x148616B0)
#define JBMKHNCOEIP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x148616F0)

inline static constexpr unsigned int JBMKHNCOEIP___c_TypeDefinitionIndex = 69657;

class JBMKHNCOEIP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JBMKHNCOEIP___c_TypeDefinitionIndex)->GetStaticField(0x46A20);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigOnGoingTypeDurationData*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigOnGoingTypeDurationData*>**)Il2CppClass::FromTypeDefinitionIndex(JBMKHNCOEIP___c_TypeDefinitionIndex)->GetStaticField(0x46A28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBMKHNCOEIP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMKHNCOEIP___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigOnGoingTypeDurationData* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigOnGoingTypeDurationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMKHNCOEIP___C_IMIGBAIBALI_OFFSET))(this);
	}
};
