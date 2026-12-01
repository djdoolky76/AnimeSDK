#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class FBAIDPPPNHE;
namespace MoleMole::HollowChessboard { class NpcTextureBehaviorSection; }

#define AFHPAMDILNK_AEBNNKJGDCP_OFFSET UNITYSDK_OFFSET(0x1380D2F0)
#define AFHPAMDILNK_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1380D620)
#define AFHPAMDILNK_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1380D580)
#define AFHPAMDILNK_MPFGACEPOHB_OFFSET UNITYSDK_OFFSET(0x1380D800)
#define AFHPAMDILNK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1380D6C0)
#define AFHPAMDILNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1380D2D0)

inline static constexpr unsigned int AFHPAMDILNK_TypeDefinitionIndex = 52619;

class AFHPAMDILNK
{
public:
	::MoleMole::HollowChessboard::RenderDataHandle LHJDJFIEPFD; // 0x28
	::MoleMole::HollowChessboard::NpcTextureBehaviorSection* OJGKEFENKOM; // 0x38

	::System::Void _ctor(::MoleMole::HollowChessboard::NpcTextureBehaviorSection* EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::NpcTextureBehaviorSection*))((::PBYTE)hIl2Cpp + AFHPAMDILNK__CTOR_OFFSET))(this, EGAPOICJIBD);
	}

	::System::Void AEBNNKJGDCP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFHPAMDILNK_AEBNNKJGDCP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHPAMDILNK_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHPAMDILNK_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHPAMDILNK_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void MPFGACEPOHB(::FBAIDPPPNHE* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::FBAIDPPPNHE*))((::PBYTE)hIl2Cpp + AFHPAMDILNK_MPFGACEPOHB_OFFSET))(this, FCHGCOHPANN);
	}
};
