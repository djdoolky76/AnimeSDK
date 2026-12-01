#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEIKOIGLGJF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

#define LNOLLKMDBHG_JMICDKENLHA_OFFSET UNITYSDK_OFFSET(0x15A37300)
#define LNOLLKMDBHG_KCECEFIMPBG_OFFSET UNITYSDK_OFFSET(0x15A37340)
#define LNOLLKMDBHG_KDJCHGMMAND_OFFSET UNITYSDK_OFFSET(0x15A37380)
#define LNOLLKMDBHG__CTOR_OFFSET UNITYSDK_OFFSET(0x15A373C0)

inline static constexpr unsigned int LNOLLKMDBHG_TypeDefinitionIndex = 75613;

class LNOLLKMDBHG : public ::BEIKOIGLGJF
{
public:
	::MoleMole::HollowChessboard::HollowCell EKPFFJMAGGF; // 0x10
	::MoleMole::HollowChessboard::HollowCell JHHICBEIJOD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOLLKMDBHG__CTOR_OFFSET))(this);
	}

	::System::Boolean JMICDKENLHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOLLKMDBHG_JMICDKENLHA_OFFSET))(this);
	}

	::System::Void KCECEFIMPBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOLLKMDBHG_KCECEFIMPBG_OFFSET))(this);
	}

	::System::Void KDJCHGMMAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOLLKMDBHG_KDJCHGMMAND_OFFSET))(this);
	}
};
