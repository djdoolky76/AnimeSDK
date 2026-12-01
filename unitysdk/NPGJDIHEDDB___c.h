#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLinkZone; }
namespace System { template <typename T> class Func_1; }

#define NPGJDIHEDDB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x158DCDA0)
#define NPGJDIHEDDB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x158DCD50)
#define NPGJDIHEDDB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x158DCD90)

inline static constexpr unsigned int NPGJDIHEDDB___c_TypeDefinitionIndex = 83074;

class NPGJDIHEDDB___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigLinkZone*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigLinkZone*>**)Il2CppClass::FromTypeDefinitionIndex(NPGJDIHEDDB___c_TypeDefinitionIndex)->GetStaticField(0x3FF80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPGJDIHEDDB___c_TypeDefinitionIndex)->GetStaticField(0x3FF88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPGJDIHEDDB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGJDIHEDDB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigLinkZone* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigLinkZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGJDIHEDDB___C_IMIGBAIBALI_OFFSET))(this);
	}
};
