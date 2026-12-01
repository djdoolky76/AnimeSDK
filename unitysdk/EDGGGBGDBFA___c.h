#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSideScrollingLevel; }
namespace System { template <typename T> class Func_1; }

#define EDGGGBGDBFA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14671F50)
#define EDGGGBGDBFA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14671F00)
#define EDGGGBGDBFA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14671F40)

inline static constexpr unsigned int EDGGGBGDBFA___c_TypeDefinitionIndex = 81598;

class EDGGGBGDBFA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EDGGGBGDBFA___c_TypeDefinitionIndex)->GetStaticField(0x4A930);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigSideScrollingLevel*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigSideScrollingLevel*>**)Il2CppClass::FromTypeDefinitionIndex(EDGGGBGDBFA___c_TypeDefinitionIndex)->GetStaticField(0x4A938);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDGGGBGDBFA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGGGBGDBFA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSideScrollingLevel* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigSideScrollingLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGGGBGDBFA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
