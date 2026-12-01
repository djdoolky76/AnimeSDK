#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonsterMappingConfig; }
namespace System { template <typename T> class Func_1; }

#define EEDDMCIDKMJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14677C30)
#define EEDDMCIDKMJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14677BE0)
#define EEDDMCIDKMJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14677C20)

inline static constexpr unsigned int EEDDMCIDKMJ___c_TypeDefinitionIndex = 85748;

class EEDDMCIDKMJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEDDMCIDKMJ___c_TypeDefinitionIndex)->GetStaticField(0x48610);
	}
	static ::System::Func_1<::MoleMole::MonsterMappingConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::MonsterMappingConfig*>**)Il2CppClass::FromTypeDefinitionIndex(EEDDMCIDKMJ___c_TypeDefinitionIndex)->GetStaticField(0x48618);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEDDMCIDKMJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDMCIDKMJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::MonsterMappingConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::MonsterMappingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDDMCIDKMJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
