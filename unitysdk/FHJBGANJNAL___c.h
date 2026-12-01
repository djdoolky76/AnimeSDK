#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define FHJBGANJNAL___C_EIGKDMNEEDG_OFFSET UNITYSDK_OFFSET(0x17ECBA90)
#define FHJBGANJNAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17ECBA40)
#define FHJBGANJNAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECBA80)

inline static constexpr unsigned int FHJBGANJNAL___c_TypeDefinitionIndex = 70326;

class FHJBGANJNAL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHJBGANJNAL___c_TypeDefinitionIndex)->GetStaticField(0x43B90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHJBGANJNAL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJBGANJNAL___C__CTOR_OFFSET))(this);
	}

	::System::Single EIGKDMNEEDG(::MoleMole::Battle::Entity* OOFOCBNMLHG)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FHJBGANJNAL___C_EIGKDMNEEDG_OFFSET))(this, OOFOCBNMLHG);
	}
};
