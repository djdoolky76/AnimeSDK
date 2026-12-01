#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

namespace MoleMole::Battle { class Entity; }

#define NBOPPNPKMJF_ALDHOJGODEK_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x11EE0B50)
#define NBOPPNPKMJF_ALDHOJGODEK__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE0B40)

inline static constexpr unsigned int NBOPPNPKMJF_ALDHOJGODEK_TypeDefinitionIndex = 80170;

class NBOPPNPKMJF_ALDHOJGODEK : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_ALDHOJGODEK__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + NBOPPNPKMJF_ALDHOJGODEK_INOFLBEADEP_OFFSET))(this, JKPKOLGAMFD);
	}
};
