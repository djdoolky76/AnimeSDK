#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNKECLEJDJM_LHKNDJIDHPA;
namespace MoleMole::Battle { class Entity; }

#define CNKECLEJDJM_LMKMHLGBLCB_PEICEFFDHCH_OFFSET UNITYSDK_OFFSET(0x19624D50)
#define CNKECLEJDJM_LMKMHLGBLCB__CTOR_OFFSET UNITYSDK_OFFSET(0x19624D40)

inline static constexpr unsigned int CNKECLEJDJM_LMKMHLGBLCB_TypeDefinitionIndex = 68064;

class CNKECLEJDJM_LMKMHLGBLCB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* DNGAKCMKAOG; // 0x10
	::CNKECLEJDJM_LHKNDJIDHPA* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKECLEJDJM_LMKMHLGBLCB__CTOR_OFFSET))(this);
	}

	::System::Void PEICEFFDHCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKECLEJDJM_LMKMHLGBLCB_PEICEFFDHCH_OFFSET))(this);
	}
};
