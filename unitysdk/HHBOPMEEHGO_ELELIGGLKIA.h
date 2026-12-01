#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define HHBOPMEEHGO_ELELIGGLKIA_GHEDJFNCBOE_OFFSET UNITYSDK_OFFSET(0x877DD0)
#define HHBOPMEEHGO_ELELIGGLKIA_OHCGAFGGPLG_OFFSET UNITYSDK_OFFSET(0x877D40)

inline static constexpr unsigned int HHBOPMEEHGO_ELELIGGLKIA_TypeDefinitionIndex = 87047;

struct alignas(4) HHBOPMEEHGO_ELELIGGLKIA
{
	::UnityEngine::Vector2 DFCANMFHNLK; // 0x10

	::UnityEngine::Vector2 OHCGAFGGPLG(::UnityEngine::Vector2& MLBLGFBPDPO)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_ELELIGGLKIA_OHCGAFGGPLG_OFFSET))(this, MLBLGFBPDPO);
	}

	::UnityEngine::Vector2 GHEDJFNCBOE(::System::Single KOCEAPPOJGE, ::System::Single GBDJLKDHKKE)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HHBOPMEEHGO_ELELIGGLKIA_GHEDJFNCBOE_OFFSET))(this, KOCEAPPOJGE, GBDJLKDHKKE);
	}
};
