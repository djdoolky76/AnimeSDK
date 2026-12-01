#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define NGMFNJHDFGB_EGGFMLNKJHI_LKKIDJOFING_OFFSET UNITYSDK_OFFSET(0x12A1F520)
#define NGMFNJHDFGB_EGGFMLNKJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1F510)

inline static constexpr unsigned int NGMFNJHDFGB_EGGFMLNKJHI_TypeDefinitionIndex = 59620;

class NGMFNJHDFGB_EGGFMLNKJHI : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* EHGCNODEMMM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_EGGFMLNKJHI__CTOR_OFFSET))(this);
	}

	::System::Void LKKIDJOFING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_EGGFMLNKJHI_LKKIDJOFING_OFFSET))(this);
	}
};
