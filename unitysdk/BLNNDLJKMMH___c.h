#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class SkillTypeToAttackTagsConfig; }
namespace System { template <typename T> class Func_1; }

#define BLNNDLJKMMH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x114F51E0)
#define BLNNDLJKMMH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x114F5190)
#define BLNNDLJKMMH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x114F51D0)

inline static constexpr unsigned int BLNNDLJKMMH___c_TypeDefinitionIndex = 72358;

class BLNNDLJKMMH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::SkillTypeToAttackTagsConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::SkillTypeToAttackTagsConfig*>**)Il2CppClass::FromTypeDefinitionIndex(BLNNDLJKMMH___c_TypeDefinitionIndex)->GetStaticField(0x327B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLNNDLJKMMH___c_TypeDefinitionIndex)->GetStaticField(0x327B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLNNDLJKMMH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNNDLJKMMH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::SkillTypeToAttackTagsConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::SkillTypeToAttackTagsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNNDLJKMMH___C_IMIGBAIBALI_OFFSET))(this);
	}
};
