#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIOOCOHNKLP_ONMPHPPKJKP;
namespace MoleMole::Battle { class Entity; }

#define JIOOCOHNKLP_FOMCDGBKAMA_FIBMGCPKLOA_OFFSET UNITYSDK_OFFSET(0x19EE0910)
#define JIOOCOHNKLP_FOMCDGBKAMA__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDFDE0)

inline static constexpr unsigned int JIOOCOHNKLP_FOMCDGBKAMA_TypeDefinitionIndex = 85195;

class JIOOCOHNKLP_FOMCDGBKAMA : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x10
	::JIOOCOHNKLP_ONMPHPPKJKP* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_FOMCDGBKAMA__CTOR_OFFSET))(this);
	}

	::System::Void FIBMGCPKLOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOOCOHNKLP_FOMCDGBKAMA_FIBMGCPKLOA_OFFSET))(this);
	}
};
