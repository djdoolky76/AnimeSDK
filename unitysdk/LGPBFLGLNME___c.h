#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define LGPBFLGLNME___C_DFJJMFDKBMD_OFFSET UNITYSDK_OFFSET(0x16901A10)
#define LGPBFLGLNME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x169019C0)
#define LGPBFLGLNME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16901A00)

inline static constexpr unsigned int LGPBFLGLNME___c_TypeDefinitionIndex = 73981;

class LGPBFLGLNME___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LGPBFLGLNME___c_TypeDefinitionIndex)->GetStaticField(0x49110);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGPBFLGLNME___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME___C__CTOR_OFFSET))(this);
	}

	::System::Void DFJJMFDKBMD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LGPBFLGLNME___C_DFJJMFDKBMD_OFFSET))(this, GKLLGGAELNG);
	}
};
