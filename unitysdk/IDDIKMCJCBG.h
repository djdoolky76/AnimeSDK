#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class IOBADEBKGGM;
namespace MoleMole::Battle { class Entity; }

#define IDDIKMCJCBG_OAHEHBJENFB_OFFSET UNITYSDK_OFFSET(0x802830)

inline static constexpr unsigned int IDDIKMCJCBG_TypeDefinitionIndex = 55057;

struct alignas(8) IDDIKMCJCBG
{
	::IOBADEBKGGM* MDPEMGBDAMG; // 0x10

	::MoleMole::Battle::Entity* OAHEHBJENFB()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDIKMCJCBG_OAHEHBJENFB_OFFSET))(this);
	}
};
