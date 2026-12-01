#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAutoBattleAccessoryEffect; }
namespace System { template <typename T> class Func_1; }

#define DOFABGBJFMN___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x161DBFE0)
#define DOFABGBJFMN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x161DBF90)
#define DOFABGBJFMN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x161DBFD0)

inline static constexpr unsigned int DOFABGBJFMN___c_TypeDefinitionIndex = 83843;

class DOFABGBJFMN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DOFABGBJFMN___c_TypeDefinitionIndex)->GetStaticField(0x4F030);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigAutoBattleAccessoryEffect*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigAutoBattleAccessoryEffect*>**)Il2CppClass::FromTypeDefinitionIndex(DOFABGBJFMN___c_TypeDefinitionIndex)->GetStaticField(0x4F038);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOFABGBJFMN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFABGBJFMN___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigAutoBattleAccessoryEffect* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigAutoBattleAccessoryEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFABGBJFMN___C_IMIGBAIBALI_OFFSET))(this);
	}
};
