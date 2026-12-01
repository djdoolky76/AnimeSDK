#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

#define EGDKGFCHJOP_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x17CE8B20)
#define EGDKGFCHJOP_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x17CE8BB0)
#define EGDKGFCHJOP__CTOR_OFFSET UNITYSDK_OFFSET(0x17CE8C20)

inline static constexpr unsigned int EGDKGFCHJOP_TypeDefinitionIndex = 95751;

class EGDKGFCHJOP : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGDKGFCHJOP__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGDKGFCHJOP_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGDKGFCHJOP_IJLDHJNLHLO_OFFSET))(this);
	}
};
