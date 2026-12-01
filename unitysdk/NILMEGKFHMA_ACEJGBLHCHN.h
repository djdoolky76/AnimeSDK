#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NILMEGKFHMA_LDMFDCJFOCD.h"
#include "unitysdk/NILMEGKFHMA_OOPNOHIAPIH.h"
#include "unitysdk/System/ValueType.h"

class JHLIMENKNHM;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define NILMEGKFHMA_ACEJGBLHCHN_CHIHPAENDHF_OFFSET UNITYSDK_OFFSET(0x7F7600)
#define NILMEGKFHMA_ACEJGBLHCHN_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x7F7650)
#define NILMEGKFHMA_ACEJGBLHCHN_LNNANKHLKHA_OFFSET UNITYSDK_OFFSET(0x7F75B0)
#define NILMEGKFHMA_ACEJGBLHCHN__CTOR_OFFSET UNITYSDK_OFFSET(0x7F7570)

inline static constexpr unsigned int NILMEGKFHMA_ACEJGBLHCHN_TypeDefinitionIndex = 40230;

struct alignas(4) NILMEGKFHMA_ACEJGBLHCHN
{
	::NILMEGKFHMA_LDMFDCJFOCD PBCMJHGGBPP; // 0x10
	::System::Byte _padding0[0x4];
	::NILMEGKFHMA_OOPNOHIAPIH IPPLMCFELFJ; // 0x18

	::System::Void _ctor(::JHLIMENKNHM* BPCOEFHKJDL, ::MoleMole::HollowChessboard::HollowEntity* LJMMGPMHHFO)
	{
		return ((::System::Void(*)(::PVOID, ::JHLIMENKNHM*, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + NILMEGKFHMA_ACEJGBLHCHN__CTOR_OFFSET))(this, BPCOEFHKJDL, LJMMGPMHHFO);
	}

	::System::Void LNNANKHLKHA(::NILMEGKFHMA_LDMFDCJFOCD IHCIPFLMDJK)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LDMFDCJFOCD))((::PBYTE)hIl2Cpp + NILMEGKFHMA_ACEJGBLHCHN_LNNANKHLKHA_OFFSET))(this, IHCIPFLMDJK);
	}

	::MoleMole::HollowChessboard::HollowEntity* CHIHPAENDHF()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NILMEGKFHMA_ACEJGBLHCHN_CHIHPAENDHF_OFFSET))(this);
	}

	::System::Void FHCPOAENJDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NILMEGKFHMA_ACEJGBLHCHN_FHCPOAENJDB_OFFSET))(this);
	}
};
