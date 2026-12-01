#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class GMALLOMGFCH;

#define NIDIPKNEMIK_AEBNNKJGDCP_OFFSET UNITYSDK_OFFSET(0x14FFB410)
#define NIDIPKNEMIK_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x14FFB370)
#define NIDIPKNEMIK_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x14FFB6A0)
#define NIDIPKNEMIK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14FFAEE0)
#define NIDIPKNEMIK__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFAEC0)

inline static constexpr unsigned int NIDIPKNEMIK_TypeDefinitionIndex = 87441;

class NIDIPKNEMIK
{
public:
	::MoleMole::HollowChessboard::RenderDataHandle LHJDJFIEPFD; // 0x28

	::System::Void _ctor(::GMALLOMGFCH* EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::GMALLOMGFCH*))((::PBYTE)hIl2Cpp + NIDIPKNEMIK__CTOR_OFFSET))(this, EGAPOICJIBD);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDIPKNEMIK_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDIPKNEMIK_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void AEBNNKJGDCP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NIDIPKNEMIK_AEBNNKJGDCP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDIPKNEMIK_MHPACIPADJO_OFFSET))(this);
	}
};
