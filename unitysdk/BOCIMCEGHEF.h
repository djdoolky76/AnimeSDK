#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/ShowEntryType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BOCIMCEGHEF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17FF6F50)
#define BOCIMCEGHEF_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x17FF6960)
#define BOCIMCEGHEF_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x17FF69B0)
#define BOCIMCEGHEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17FF6A20)
#define BOCIMCEGHEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF6F40)

inline static constexpr unsigned int BOCIMCEGHEF_TypeDefinitionIndex = 93750;

class BOCIMCEGHEF : public ::System::Object
{
public:
	::System::String* PMLGJFGBDAF; // 0x10
	::System::String* PMENIDDAJFA; // 0x18
	::System::String* GJAIDBBKNBF; // 0x20
	::System::Int32 BKDAIDCNHPH; // 0x28
	::System::Int32 ACAEALHJALK; // 0x2C
	::System::Int32 GELBHOHBEPE; // 0x30
	::MoleMole::HollowChessboard::ShowEntryType EDLHIBBHHIK; // 0x34
	::System::Boolean HPJAJLJEOJL; // 0x38
	::System::Boolean MEPDPNCGFHC; // 0x39
	::System::Boolean EGKHFHJBCLE; // 0x3A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCIMCEGHEF__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCIMCEGHEF_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCIMCEGHEF_IJLDHJNLHLO_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCIMCEGHEF_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCIMCEGHEF_BAFJFFOCDAC_OFFSET))(this);
	}
};
