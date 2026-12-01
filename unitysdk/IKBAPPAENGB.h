#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMFGNLAINEJ.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

#define IKBAPPAENGB__CTOR_OFFSET UNITYSDK_OFFSET(0x18A3EFB0)

inline static constexpr unsigned int IKBAPPAENGB_TypeDefinitionIndex = 88632;

class IKBAPPAENGB : public ::LMFGNLAINEJ
{
public:
	::System::Boolean CPMHBOMKFEF; // 0x10
	::System::Byte _padding0[0x3];
	::MoleMole::HollowChessboard::HollowCell IHODHKKPPKF; // 0x14

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::Boolean CPMHBOMKFEF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Boolean))((::PBYTE)hIl2Cpp + IKBAPPAENGB__CTOR_OFFSET))(this, BIOCAHKFBAA, CPMHBOMKFEF);
	}
};
