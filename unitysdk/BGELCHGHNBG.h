#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define BGELCHGHNBG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x84D100)
#define BGELCHGHNBG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x84D0F0)
#define BGELCHGHNBG_PLBCONKAADJ_OFFSET UNITYSDK_OFFSET(0x84D0A0)

inline static constexpr unsigned int BGELCHGHNBG_TypeDefinitionIndex = 80032;

struct alignas(4) BGELCHGHNBG
{
	::MoleMole::EntityHandle BIACNDJBPCP; // 0x10
	::System::Single NGOCPEOMMPJ; // 0x20
	::System::Single JCNPBHNNIJB; // 0x24

	::System::Boolean PLBCONKAADJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGELCHGHNBG_PLBCONKAADJ_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGELCHGHNBG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* OKPDOLFIKGD, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + BGELCHGHNBG_KBMCCJFGBFI_OFFSET))(this, OKPDOLFIKGD, NBEGCDAHBFN);
	}
};
