#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTeamInspireZone; }
namespace System { template <typename T> class Func_1; }

#define JLKLOKAHDMJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x19C51200)
#define JLKLOKAHDMJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C511B0)
#define JLKLOKAHDMJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C511F0)

inline static constexpr unsigned int JLKLOKAHDMJ___c_TypeDefinitionIndex = 45257;

class JLKLOKAHDMJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigTeamInspireZone*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigTeamInspireZone*>**)Il2CppClass::FromTypeDefinitionIndex(JLKLOKAHDMJ___c_TypeDefinitionIndex)->GetStaticField(0x41540);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JLKLOKAHDMJ___c_TypeDefinitionIndex)->GetStaticField(0x41548);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLKLOKAHDMJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTeamInspireZone* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigTeamInspireZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLKLOKAHDMJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
