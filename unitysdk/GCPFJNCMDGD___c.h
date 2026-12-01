#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTeamEntity; }
namespace System { template <typename T> class Func_1; }

#define GCPFJNCMDGD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1C81CE90)
#define GCPFJNCMDGD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C81CE40)
#define GCPFJNCMDGD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C81CE80)

inline static constexpr unsigned int GCPFJNCMDGD___c_TypeDefinitionIndex = 64130;

class GCPFJNCMDGD___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigTeamEntity*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigTeamEntity*>**)Il2CppClass::FromTypeDefinitionIndex(GCPFJNCMDGD___c_TypeDefinitionIndex)->GetStaticField(0x4AE10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCPFJNCMDGD___c_TypeDefinitionIndex)->GetStaticField(0x4AE18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCPFJNCMDGD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPFJNCMDGD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTeamEntity* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigTeamEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPFJNCMDGD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
