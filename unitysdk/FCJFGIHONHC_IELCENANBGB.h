#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

class FCJFGIHONHC;
class FNCAJPKKGHO;

#define FCJFGIHONHC_IELCENANBGB_KDOAFAFDFIF_OFFSET UNITYSDK_OFFSET(0x1985C2E0)
#define FCJFGIHONHC_IELCENANBGB_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x1985C0A0)
#define FCJFGIHONHC_IELCENANBGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1985C090)

inline static constexpr unsigned int FCJFGIHONHC_IELCENANBGB_TypeDefinitionIndex = 68009;

class FCJFGIHONHC_IELCENANBGB : public ::System::Object
{
public:
	::Il2CppArray<::System::Single>* GFJFFJAEMFN; // 0x10
	::FCJFGIHONHC* FNBOEMNMCMG; // 0x18
	::MoleMole::Vector2Int JCENFCMOACH; // 0x20
	::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJFGIHONHC_IELCENANBGB__CTOR_OFFSET))(this);
	}

	::System::Boolean NANPIPOJLPI(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FCJFGIHONHC_IELCENANBGB_NANPIPOJLPI_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void KDOAFAFDFIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJFGIHONHC_IELCENANBGB_KDOAFAFDFIF_OFFSET))(this);
	}
};
