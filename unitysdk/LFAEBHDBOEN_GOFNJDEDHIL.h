#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class HHKFPBENOLN;
class PJGMCPGBHDG;

#define LFAEBHDBOEN_GOFNJDEDHIL_IMFILHNHFPJ_OFFSET UNITYSDK_OFFSET(0x168F9E10)
#define LFAEBHDBOEN_GOFNJDEDHIL_LDGBAHKBCFP_OFFSET UNITYSDK_OFFSET(0x168F9F40)
#define LFAEBHDBOEN_GOFNJDEDHIL_PHDIFIKBGJN_OFFSET UNITYSDK_OFFSET(0x168FA180)
#define LFAEBHDBOEN_GOFNJDEDHIL__CTOR_OFFSET UNITYSDK_OFFSET(0x168F9E00)

inline static constexpr unsigned int LFAEBHDBOEN_GOFNJDEDHIL_TypeDefinitionIndex = 45594;

class LFAEBHDBOEN_GOFNJDEDHIL : public ::System::Object
{
public:
	::PJGMCPGBHDG* PJEFMLGAFEI; // 0x10
	::HHKFPBENOLN* GNJCHDIGIFI; // 0x18
	::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_GOFNJDEDHIL__CTOR_OFFSET))(this);
	}

	::System::Void IMFILHNHFPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_GOFNJDEDHIL_IMFILHNHFPJ_OFFSET))(this);
	}

	::System::Void LDGBAHKBCFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_GOFNJDEDHIL_LDGBAHKBCFP_OFFSET))(this);
	}

	::System::Void PHDIFIKBGJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_GOFNJDEDHIL_PHDIFIKBGJN_OFFSET))(this);
	}
};
