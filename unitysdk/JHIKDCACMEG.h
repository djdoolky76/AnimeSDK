#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

namespace MoleMole::HollowChessboard { class ParticleSection; }

#define JHIKDCACMEG_AEBNNKJGDCP_OFFSET UNITYSDK_OFFSET(0x14717620)
#define JHIKDCACMEG_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x14717580)
#define JHIKDCACMEG_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x147178B0)
#define JHIKDCACMEG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14717140)
#define JHIKDCACMEG__CTOR_OFFSET UNITYSDK_OFFSET(0x14717120)

inline static constexpr unsigned int JHIKDCACMEG_TypeDefinitionIndex = 92805;

class JHIKDCACMEG
{
public:
	::MoleMole::HollowChessboard::RenderDataHandle LHJDJFIEPFD; // 0x28

	::System::Void _ctor(::MoleMole::HollowChessboard::ParticleSection* EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::ParticleSection*))((::PBYTE)hIl2Cpp + JHIKDCACMEG__CTOR_OFFSET))(this, EGAPOICJIBD);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIKDCACMEG_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIKDCACMEG_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void AEBNNKJGDCP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHIKDCACMEG_AEBNNKJGDCP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIKDCACMEG_MHPACIPADJO_OFFSET))(this);
	}
};
