#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIENHCNANEK.h"
#include "unitysdk/ONAIHJKBKLF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/POHFHEDEPIP.h"

class IJLIBPEKMMD;
namespace System { class String; }

#define BEBFCOLJDCG_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x1373A3F0)
#define BEBFCOLJDCG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1373A2F0)
#define BEBFCOLJDCG_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x1373A450)
#define BEBFCOLJDCG_DOKCDLLMEBN_OFFSET UNITYSDK_OFFSET(0x1373AA20)
#define BEBFCOLJDCG_EKFHMCNHLMG_OFFSET UNITYSDK_OFFSET(0x1373A440)
#define BEBFCOLJDCG_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x1373A330)
#define BEBFCOLJDCG_JJFDEBMLKIH_OFFSET UNITYSDK_OFFSET(0x1373AA10)
#define BEBFCOLJDCG_MLIDOMDCIOD_OFFSET UNITYSDK_OFFSET(0x1373AA00)
#define BEBFCOLJDCG_NMAFJFMHJFH_OFFSET UNITYSDK_OFFSET(0x1373A770)
#define BEBFCOLJDCG_PKCDDBJLGAH_OFFSET UNITYSDK_OFFSET(0x1373A760)
#define BEBFCOLJDCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1373A2C0)

inline static constexpr unsigned int BEBFCOLJDCG_TypeDefinitionIndex = 50375;

class BEBFCOLJDCG : public ::System::Object
{
public:
	::System::String* _AMOCMCCDAME_k__BackingField; // 0x10
	::HIENHCNANEK _PPOOIBHDEFJ_k__BackingField; // 0x18

	::System::Void _ctor(::IJLIBPEKMMD* MGNKOAPCODL)
	{
		return ((::System::Void(*)(::PVOID, ::IJLIBPEKMMD*))((::PBYTE)hIl2Cpp + BEBFCOLJDCG__CTOR_OFFSET))(this, MGNKOAPCODL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_DISPOSE_OFFSET))(this);
	}

	::System::UInt64 HHFNKCHFEDN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_HHFNKCHFEDN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::IJLIBPEKMMD* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::IJLIBPEKMMD*))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_AFLDMKGDCAN_OFFSET))(this, BABNIKIAOHL);
	}

	::System::String* EKFHMCNHLMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_EKFHMCNHLMG_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_DMPPFLBDGIJ_OFFSET))(this);
	}

	::System::Void PKCDDBJLGAH(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_PKCDDBJLGAH_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::SceneConfigRuntimeDataArea NMAFJFMHJFH()
	{
		return ((::MoleMole::Config::SceneConfigRuntimeDataArea(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_NMAFJFMHJFH_OFFSET))(this);
	}

	::HIENHCNANEK MLIDOMDCIOD()
	{
		return ((::HIENHCNANEK(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_MLIDOMDCIOD_OFFSET))(this);
	}

	::System::Void JJFDEBMLKIH(::HIENHCNANEK HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HIENHCNANEK))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_JJFDEBMLKIH_OFFSET))(this, HNKPIJBBEMN);
	}

	::ONAIHJKBKLF DOKCDLLMEBN()
	{
		return ((::ONAIHJKBKLF(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFCOLJDCG_DOKCDLLMEBN_OFFSET))(this);
	}
};
