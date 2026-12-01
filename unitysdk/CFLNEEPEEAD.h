#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/KLGDAGNCMGB.h"

#define CFLNEEPEEAD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define CFLNEEPEEAD_CHLHDACEJCG_OFFSET UNITYSDK_OFFSET(0x7EF800)
#define CFLNEEPEEAD_IJJFBIMIPBJ_OFFSET UNITYSDK_OFFSET(0x7EF760)
#define CFLNEEPEEAD_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7EF740)
#define CFLNEEPEEAD_JMDDEGJBEFF_OFFSET UNITYSDK_OFFSET(0x7EF870)
#define CFLNEEPEEAD_LKLJGCNLMIO_OFFSET UNITYSDK_OFFSET(0x7EF850)
#define CFLNEEPEEAD_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x395E80)
#define CFLNEEPEEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF7E0)

inline static constexpr unsigned int CFLNEEPEEAD_TypeDefinitionIndex = 63727;

struct alignas(4) CFLNEEPEEAD
{
	::MoleMole::EntityHandle _NLICOHLKEKA_k__BackingField; // 0x10
	::System::Int32 CICICCDDOEC; // 0x20

	::System::Void _ctor(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CFLNEEPEEAD__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNEEPEEAD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNEEPEEAD_JGJAKAFHLCD_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform IJJFBIMIPBJ()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNEEPEEAD_IJJFBIMIPBJ_OFFSET))(this);
	}

	::System::Boolean CHLHDACEJCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNEEPEEAD_CHLHDACEJCG_OFFSET))(this);
	}

	::KLGDAGNCMGB LKLJGCNLMIO()
	{
		return ((::KLGDAGNCMGB(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNEEPEEAD_LKLJGCNLMIO_OFFSET))(this);
	}

	::System::Void JMDDEGJBEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNEEPEEAD_JMDDEGJBEFF_OFFSET))(this);
	}

	::MoleMole::EntityHandle MDGEAPIIHMM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNEEPEEAD_MDGEAPIIHMM_OFFSET))(this);
	}
};
