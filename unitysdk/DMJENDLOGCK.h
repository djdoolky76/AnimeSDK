#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMABEPGKLPN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ENAOKIBMDPN;

#define DMJENDLOGCK_HICJKABKHKN_OFFSET UNITYSDK_OFFSET(0x8381F0)
#define DMJENDLOGCK_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)

inline static constexpr unsigned int DMJENDLOGCK_TypeDefinitionIndex = 75484;

struct alignas(4) DMJENDLOGCK
{
	::System::UInt32 PDDLLOAAJLK; // 0x10
	::System::Byte _padding0[0x4];
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x18
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x28
	::UnityEngine::Vector3 GPFCLIJHAMB; // 0x34
	::BMABEPGKLPN LLBGEMILEIF; // 0x40
	::System::Boolean KMPFOIDHBIM; // 0x44

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJENDLOGCK_JGJAKAFHLCD_OFFSET))(this);
	}

	::ENAOKIBMDPN* HICJKABKHKN()
	{
		return ((::ENAOKIBMDPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJENDLOGCK_HICJKABKHKN_OFFSET))(this);
	}
};
