#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/JGBEPCLBONC_AOKCKJOIDPM.h"
#include "unitysdk/JGBEPCLBONC_BCEAEABDCPA.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JGBEPCLBONC_AEAKPHIPFBC_OFFSET UNITYSDK_OFFSET(0x14712B20)
#define JGBEPCLBONC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14712DD0)
#define JGBEPCLBONC_EPPGIOKKKMC_OFFSET UNITYSDK_OFFSET(0x14712C50)
#define JGBEPCLBONC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x147129B0)
#define JGBEPCLBONC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14712CB0)
#define JGBEPCLBONC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14712900)
#define JGBEPCLBONC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14712A00)
#define JGBEPCLBONC__CTOR_OFFSET UNITYSDK_OFFSET(0x14712A80)

inline static constexpr unsigned int JGBEPCLBONC_TypeDefinitionIndex = 80807;

class JGBEPCLBONC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x7F; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* HFFOLOCAOGB; // 0x48
	::JGBEPCLBONC_AOKCKJOIDPM BFBAMJBMDND; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGBEPCLBONC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC_GETCLASSID_OFFSET))(this);
	}

	::JGBEPCLBONC_AOKCKJOIDPM AEAKPHIPFBC(::System::Single KIKLMGOLFGP, ::JGBEPCLBONC_BCEAEABDCPA FOBKNFIEBEM, ::System::Boolean FLMGGFILACC, ::System::Action_2<::JGBEPCLBONC*, ::System::Object*>* LDGDDCIHIKJ)
	{
		return ((::JGBEPCLBONC_AOKCKJOIDPM(*)(::PVOID, ::System::Single, ::JGBEPCLBONC_BCEAEABDCPA, ::System::Boolean, ::System::Action_2<::JGBEPCLBONC*, ::System::Object*>*))((::PBYTE)hIl2Cpp + JGBEPCLBONC_AEAKPHIPFBC_OFFSET))(this, KIKLMGOLFGP, FOBKNFIEBEM, FLMGGFILACC, LDGDDCIHIKJ);
	}

	::System::Void EPPGIOKKKMC(::JGBEPCLBONC_AOKCKJOIDPM GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::JGBEPCLBONC_AOKCKJOIDPM))((::PBYTE)hIl2Cpp + JGBEPCLBONC_EPPGIOKKKMC_OFFSET))(this, GLOKBHBFPLB);
	}

	static ::JGBEPCLBONC* GNKOMIEMKDG()
	{
		return ((::JGBEPCLBONC*(*)())((::PBYTE)hIl2Cpp + JGBEPCLBONC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC_DIOHMLKHOHL_OFFSET))(this);
	}
};
