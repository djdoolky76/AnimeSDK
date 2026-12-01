#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

class HIMBNJHKEAK;
class HLKMFMDGLGA;

#define HLKMFMDGLGA_FLKGMLJCMEI_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0x16010250)
#define HLKMFMDGLGA_FLKGMLJCMEI_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x16010270)
#define HLKMFMDGLGA_FLKGMLJCMEI__CTOR_OFFSET UNITYSDK_OFFSET(0x16010240)

inline static constexpr unsigned int HLKMFMDGLGA_FLKGMLJCMEI_TypeDefinitionIndex = 78126;

class HLKMFMDGLGA_FLKGMLJCMEI : public ::System::Object
{
public:
	::HIMBNJHKEAK* EKAAGHMIFPB; // 0x10
	::HLKMFMDGLGA* FNBOEMNMCMG; // 0x18
	::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA_FLKGMLJCMEI__CTOR_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA_FLKGMLJCMEI_ACLAPALKCAL_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA_FLKGMLJCMEI_IBODJFJAENM_OFFSET))(this);
	}
};
