#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LACGOEFJFAL;
namespace MoleMole::Battle { class Entity; }

#define BFNAJKJCFFJ_ECKCANCHCEE_INJJDCLGCLL_OFFSET UNITYSDK_OFFSET(0x17792A10)
#define BFNAJKJCFFJ_ECKCANCHCEE__CTOR_OFFSET UNITYSDK_OFFSET(0x17792A00)

inline static constexpr unsigned int BFNAJKJCFFJ_ECKCANCHCEE_TypeDefinitionIndex = 75233;

class BFNAJKJCFFJ_ECKCANCHCEE : public ::System::Object
{
public:
	::LACGOEFJFAL* FJPPACPHJPO; // 0x10
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_ECKCANCHCEE__CTOR_OFFSET))(this);
	}

	::System::Void INJJDCLGCLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_ECKCANCHCEE_INJJDCLGCLL_OFFSET))(this);
	}
};
