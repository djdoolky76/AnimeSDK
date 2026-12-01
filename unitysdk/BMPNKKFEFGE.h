#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

namespace MoleMole::HollowChessboard { class UVAnimSection; }

#define BMPNKKFEFGE_AEBNNKJGDCP_OFFSET UNITYSDK_OFFSET(0x1D66F900)
#define BMPNKKFEFGE_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1D66F860)
#define BMPNKKFEFGE_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1D66FB90)
#define BMPNKKFEFGE_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1D66F3C0)
#define BMPNKKFEFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D66F3A0)

inline static constexpr unsigned int BMPNKKFEFGE_TypeDefinitionIndex = 78956;

class BMPNKKFEFGE
{
public:
	::MoleMole::HollowChessboard::RenderDataHandle LHJDJFIEPFD; // 0x28

	::System::Void _ctor(::MoleMole::HollowChessboard::UVAnimSection* EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::UVAnimSection*))((::PBYTE)hIl2Cpp + BMPNKKFEFGE__CTOR_OFFSET))(this, EGAPOICJIBD);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPNKKFEFGE_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPNKKFEFGE_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void AEBNNKJGDCP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BMPNKKFEFGE_AEBNNKJGDCP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPNKKFEFGE_MHPACIPADJO_OFFSET))(this);
	}
};
