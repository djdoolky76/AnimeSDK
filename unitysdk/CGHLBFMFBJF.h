#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/ValueType.h"

#define CGHLBFMFBJF__CTOR_OFFSET UNITYSDK_OFFSET(0x426C90)

inline static constexpr unsigned int CGHLBFMFBJF_TypeDefinitionIndex = 82867;

struct alignas(4) CGHLBFMFBJF
{
	::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA; // 0x10
	::System::Byte _padding0[0x4];
	::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + CGHLBFMFBJF__CTOR_OFFSET))(this, BIOCAHKFBAA, GLOKBHBFPLB);
	}
};
