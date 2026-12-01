#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKPNIJKMMHO;
namespace MoleMole::Config { class GamepadRumbleEntry; }
namespace System { class String; }

#define BKPNIJKMMHO_MCOJOKHOHFD_EHCCFNFBLPO_OFFSET UNITYSDK_OFFSET(0x1677F5F0)
#define BKPNIJKMMHO_MCOJOKHOHFD_JAMBMLGNOHB_OFFSET UNITYSDK_OFFSET(0x1677F620)
#define BKPNIJKMMHO_MCOJOKHOHFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1677F5E0)

inline static constexpr unsigned int BKPNIJKMMHO_MCOJOKHOHFD_TypeDefinitionIndex = 87371;

class BKPNIJKMMHO_MCOJOKHOHFD : public ::System::Object
{
public:
	::MoleMole::Config::GamepadRumbleEntry* FFLBNHIEGGM; // 0x10
	::BKPNIJKMMHO* FNBOEMNMCMG; // 0x18
	::System::String* GJAIDBBKNBF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_MCOJOKHOHFD__CTOR_OFFSET))(this);
	}

	::System::Void EHCCFNFBLPO(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_MCOJOKHOHFD_EHCCFNFBLPO_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}

	::System::Void JAMBMLGNOHB(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_MCOJOKHOHFD_JAMBMLGNOHB_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}
};
