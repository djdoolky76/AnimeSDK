#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define HDJIFGEFBFA_OJPHLNBDFBP_GHEDJFNCBOE_OFFSET UNITYSDK_OFFSET(0x13BC19F0)
#define HDJIFGEFBFA_OJPHLNBDFBP_OHCGAFGGPLG_OFFSET UNITYSDK_OFFSET(0x13BC1C20)
#define HDJIFGEFBFA_OJPHLNBDFBP__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC19E0)

inline static constexpr unsigned int HDJIFGEFBFA_OJPHLNBDFBP_TypeDefinitionIndex = 50212;

class HDJIFGEFBFA_OJPHLNBDFBP : public ::System::Object
{
public:
	::UnityEngine::Vector2 DFCANMFHNLK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_OJPHLNBDFBP__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector2 GHEDJFNCBOE(::System::Single KOCEAPPOJGE, ::System::Single GBDJLKDHKKE)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_OJPHLNBDFBP_GHEDJFNCBOE_OFFSET))(this, KOCEAPPOJGE, GBDJLKDHKKE);
	}

	::UnityEngine::Vector2 OHCGAFGGPLG(::UnityEngine::Vector2& MLBLGFBPDPO)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + HDJIFGEFBFA_OJPHLNBDFBP_OHCGAFGGPLG_OFFSET))(this, MLBLGFBPDPO);
	}
};
