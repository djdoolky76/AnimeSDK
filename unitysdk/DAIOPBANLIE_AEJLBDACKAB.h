#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBPPGGMCEJL.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DAIOPBANLIE_AEJLBDACKAB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x828270)

inline static constexpr unsigned int DAIOPBANLIE_AEJLBDACKAB_TypeDefinitionIndex = 80083;

struct alignas(8) DAIOPBANLIE_AEJLBDACKAB
{
	::System::UInt32 KJHDAHNBGHA; // 0x10
	::System::UInt32 PPBFFOGFOEO; // 0x14
	::MoleMole::Config::CharacterAliveState BLEDGNFFIOA; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* EJEGKLOKJGA; // 0x20
	::LBPPGGMCEJL EFEICDJBPCH; // 0x28
	::MoleMole::Config::DamageElementType DGKBFIAMLLB; // 0x2C
	::MoleMole::Config::BuffGroupName GILNGCJHOIO; // 0x30
	::System::Boolean HONBPKIMLMD; // 0x34

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_AEJLBDACKAB_OCBKAGJIFII_OFFSET))(this);
	}
};
