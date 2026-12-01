#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Ability/InLevelAbilityTargetMask.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEDMBGNGOJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A382F0)

inline static constexpr unsigned int HEDMBGNGOJA_TypeDefinitionIndex = 79225;

class HEDMBGNGOJA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Ability::InLevelAbilityTargetMask>** StaticGet_DEOBCAAJBAN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Ability::InLevelAbilityTargetMask>**)Il2CppClass::FromTypeDefinitionIndex(HEDMBGNGOJA_TypeDefinitionIndex)->GetStaticField(0x41180);
	}
	static ::MoleMole::GameplayTag* StaticGet_CNCGPJHFHCH()
	{
		return (::MoleMole::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(HEDMBGNGOJA_TypeDefinitionIndex)->GetStaticField(0x41188);
	}
	static ::MoleMole::GameplayTag* StaticGet_JLDMEIIEEAO()
	{
		return (::MoleMole::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(HEDMBGNGOJA_TypeDefinitionIndex)->GetStaticField(0x41198);
	}
	static ::MoleMole::Ability::InLevelAbilityTargetMask* StaticGet_LMNCMOBCNIE()
	{
		return (::MoleMole::Ability::InLevelAbilityTargetMask*)Il2CppClass::FromTypeDefinitionIndex(HEDMBGNGOJA_TypeDefinitionIndex)->GetStaticField(0xFB30);
	}
	// static const ::System::String* MCGDAHPCFJB; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEDMBGNGOJA__CCTOR_OFFSET))();
	}
};
