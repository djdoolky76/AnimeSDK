#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

class ABCOKLECOAC;
class BLCKPJOIGAD;
class HIMBNJHKEAK;
class JHLIMENKNHM;
namespace MoleMole { class UIHollowMainPageController; }

#define ABCOKLECOAC_EFJGKHDMCDD_BHNKJPHJGLA_OFFSET UNITYSDK_OFFSET(0x151629B0)
#define ABCOKLECOAC_EFJGKHDMCDD_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x151627E0)
#define ABCOKLECOAC_EFJGKHDMCDD__CTOR_OFFSET UNITYSDK_OFFSET(0x151627D0)

inline static constexpr unsigned int ABCOKLECOAC_EFJGKHDMCDD_TypeDefinitionIndex = 57034;

class ABCOKLECOAC_EFJGKHDMCDD : public ::System::Object
{
public:
	::BLCKPJOIGAD* LBEFLICNJNI; // 0x10
	::HIMBNJHKEAK* EKAAGHMIFPB; // 0x18
	::MoleMole::UIHollowMainPageController* MAGMJCJENDO; // 0x20
	::BLCKPJOIGAD* NFEGMNHPDGP; // 0x28
	::JHLIMENKNHM* AFFPEGFMLBG; // 0x30
	::ABCOKLECOAC* FNBOEMNMCMG; // 0x38
	::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCOKLECOAC_EFJGKHDMCDD__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCOKLECOAC_EFJGKHDMCDD_IBODJFJAENM_OFFSET))(this);
	}

	::System::Void BHNKJPHJGLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCOKLECOAC_EFJGKHDMCDD_BHNKJPHJGLA_OFFSET))(this);
	}
};
