#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLineMap; }
namespace System { template <typename T> class Func_1; }

#define OADEEFGBDDG___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14D06030)
#define OADEEFGBDDG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D05FE0)
#define OADEEFGBDDG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D06020)

inline static constexpr unsigned int OADEEFGBDDG___c_TypeDefinitionIndex = 43346;

class OADEEFGBDDG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OADEEFGBDDG___c_TypeDefinitionIndex)->GetStaticField(0x38610);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigZipLineMap*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigZipLineMap*>**)Il2CppClass::FromTypeDefinitionIndex(OADEEFGBDDG___c_TypeDefinitionIndex)->GetStaticField(0x38618);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OADEEFGBDDG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADEEFGBDDG___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigZipLineMap* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigZipLineMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + OADEEFGBDDG___C_IMIGBAIBALI_OFFSET))(this);
	}
};
