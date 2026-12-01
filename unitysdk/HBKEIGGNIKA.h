#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPMBKBFABBL_DMMDFCOGJFM.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BBGBBECMGGA;
class LPMBKBFABBL;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define HBKEIGGNIKA_BLDBDMOHMFD_OFFSET UNITYSDK_OFFSET(0x13BB6C30)
#define HBKEIGGNIKA_DPNCLNJBIDD_OFFSET UNITYSDK_OFFSET(0x13BB6620)
#define HBKEIGGNIKA_EMAEDEHBMBJ_OFFSET UNITYSDK_OFFSET(0x13BB6D70)
#define HBKEIGGNIKA_HHLJHLGBIMA_OFFSET UNITYSDK_OFFSET(0x13BB68C0)
#define HBKEIGGNIKA_LDPOOPAOEAF_OFFSET UNITYSDK_OFFSET(0x13BB6410)
#define HBKEIGGNIKA_NHADIAIMBHL_OFFSET UNITYSDK_OFFSET(0x13BB6D10)
#define HBKEIGGNIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB63C0)

inline static constexpr unsigned int HBKEIGGNIKA_TypeDefinitionIndex = 44587;

class HBKEIGGNIKA : public ::NDJOJFEBDBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKEIGGNIKA__CTOR_OFFSET))(this);
	}

	static ::System::Void LDPOOPAOEAF(::System::String* GDNBCIDDGGF, ::MoleMole::Config::EnterBattleState BAOFJNDGGCL, ::LPMBKBFABBL* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Config::EnterBattleState, ::LPMBKBFABBL*))((::PBYTE)hIl2Cpp + HBKEIGGNIKA_LDPOOPAOEAF_OFFSET))(GDNBCIDDGGF, BAOFJNDGGCL, MIJKLCGHLCG);
	}

	static ::System::Boolean HHLJHLGBIMA(::MoleMole::Config::EnterBattleState GAKHJKDFPAH, ::LPMBKBFABBL* MIJKLCGHLCG, ::LPMBKBFABBL_DMMDFCOGJFM BLOBFEFPKNN, ::System::Boolean ADCEJDBDGJE)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::EnterBattleState, ::LPMBKBFABBL*, ::LPMBKBFABBL_DMMDFCOGJFM, ::System::Boolean))((::PBYTE)hIl2Cpp + HBKEIGGNIKA_HHLJHLGBIMA_OFFSET))(GAKHJKDFPAH, MIJKLCGHLCG, BLOBFEFPKNN, ADCEJDBDGJE);
	}

	static ::System::Boolean NHADIAIMBHL(::BBGBBECMGGA* JCNPBHNNIJB)
	{
		return ((::System::Boolean(*)(::BBGBBECMGGA*))((::PBYTE)hIl2Cpp + HBKEIGGNIKA_NHADIAIMBHL_OFFSET))(JCNPBHNNIJB);
	}

	static ::System::Void DPNCLNJBIDD(::System::String* GDNBCIDDGGF, ::LPMBKBFABBL* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::String*, ::LPMBKBFABBL*))((::PBYTE)hIl2Cpp + HBKEIGGNIKA_DPNCLNJBIDD_OFFSET))(GDNBCIDDGGF, MIJKLCGHLCG);
	}

	static ::System::Void EMAEDEHBMBJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EnterBattleState GAKHJKDFPAH, ::LPMBKBFABBL_DMMDFCOGJFM BLOBFEFPKNN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EnterBattleState, ::LPMBKBFABBL_DMMDFCOGJFM))((::PBYTE)hIl2Cpp + HBKEIGGNIKA_EMAEDEHBMBJ_OFFSET))(GKLLGGAELNG, GAKHJKDFPAH, BLOBFEFPKNN);
	}

	static ::System::Void BLDBDMOHMFD(::MoleMole::Config::EnterBattleState GAKHJKDFPAH, ::LPMBKBFABBL* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::MoleMole::Config::EnterBattleState, ::LPMBKBFABBL*))((::PBYTE)hIl2Cpp + HBKEIGGNIKA_BLDBDMOHMFD_OFFSET))(GAKHJKDFPAH, MIJKLCGHLCG);
	}
};
