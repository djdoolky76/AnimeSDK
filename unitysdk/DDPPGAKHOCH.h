#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KEOMIEBODKJ;
namespace MoleMole::Battle { class Entity; }

#define DDPPGAKHOCH_EILMHBHFNAD_OFFSET UNITYSDK_OFFSET(0x1AE5CCF0)
#define DDPPGAKHOCH_FBNOJMFIEHB_OFFSET UNITYSDK_OFFSET(0x1AE5CD80)
#define DDPPGAKHOCH_JAMNLDDHAOC_OFFSET UNITYSDK_OFFSET(0x1AE5CD40)
#define DDPPGAKHOCH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1AE5CCA0)
#define DDPPGAKHOCH_MPCJGPCJKOI_OFFSET UNITYSDK_OFFSET(0x1AE5CDD0)
#define DDPPGAKHOCH_PDDLLDOPPKK_OFFSET UNITYSDK_OFFSET(0x1AE5CC40)
#define DDPPGAKHOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5CDC0)

inline static constexpr unsigned int DDPPGAKHOCH_TypeDefinitionIndex = 94581;

class DDPPGAKHOCH : public ::System::Object
{
public:
	::KEOMIEBODKJ* KAKPHIFMNLL; // 0x10
	::MoleMole::Battle::Entity* GBBJIHHIPKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPGAKHOCH__CTOR_OFFSET))(this);
	}

	::System::Void PDDLLDOPPKK(::KEOMIEBODKJ* MFJBAMDMIMN, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::KEOMIEBODKJ*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DDPPGAKHOCH_PDDLLDOPPKK_OFFSET))(this, MFJBAMDMIMN, GKLLGGAELNG);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPGAKHOCH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EILMHBHFNAD(::System::Boolean BLAMKJJHION)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDPPGAKHOCH_EILMHBHFNAD_OFFSET))(this, BLAMKJJHION);
	}

	::System::Void JAMNLDDHAOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPGAKHOCH_JAMNLDDHAOC_OFFSET))(this);
	}

	::System::Void FBNOJMFIEHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPGAKHOCH_FBNOJMFIEHB_OFFSET))(this);
	}

	::System::Void MPCJGPCJKOI(::System::Boolean BLAMKJJHION)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDPPGAKHOCH_MPCJGPCJKOI_OFFSET))(this, BLAMKJJHION);
	}
};
