#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Arcade::CompanionProject { class CpSkillEffectData; }

#define GILKNAHDELG___C_PNCMLEIIODB_OFFSET UNITYSDK_OFFSET(0x20808710)
#define GILKNAHDELG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x208086C0)
#define GILKNAHDELG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20808700)

inline static constexpr unsigned int GILKNAHDELG___c_TypeDefinitionIndex = 98474;

class GILKNAHDELG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GILKNAHDELG___c_TypeDefinitionIndex)->GetStaticField(0x56180);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GILKNAHDELG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKNAHDELG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PNCMLEIIODB(::MoleMole::Arcade::CompanionProject::CpSkillEffectData* KMNMBHBFMAD, ::MoleMole::Arcade::CompanionProject::CpSkillEffectData* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Arcade::CompanionProject::CpSkillEffectData*, ::MoleMole::Arcade::CompanionProject::CpSkillEffectData*))((::PBYTE)hIl2Cpp + GILKNAHDELG___C_PNCMLEIIODB_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
