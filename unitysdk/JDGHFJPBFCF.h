#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

class GKMDNEFCPIN;
namespace System { class String; }

#define JDGHFJPBFCF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1C911780)
#define JDGHFJPBFCF_DJPMBIDHPGG_OFFSET UNITYSDK_OFFSET(0x1C9116D0)
#define JDGHFJPBFCF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1C911560)
#define JDGHFJPBFCF_HOICAHMAJKH_OFFSET UNITYSDK_OFFSET(0x1C911770)
#define JDGHFJPBFCF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1C9116E0)
#define JDGHFJPBFCF_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x1C9114A0)
#define JDGHFJPBFCF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C9113D0)
#define JDGHFJPBFCF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C9115F0)
#define JDGHFJPBFCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C9114E0)
#define JDGHFJPBFCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C911550)

inline static constexpr unsigned int JDGHFJPBFCF_TypeDefinitionIndex = 82958;

class JDGHFJPBFCF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x56; // 0x0
	::GKMDNEFCPIN* _MKNEIFFBGEA_k__BackingField; // 0x20
	::System::String* BNMLIPBEFND; // 0x28
	::System::UInt32 PIGFMHLMMBA; // 0x30
	::System::UInt32 PGCDIEAJCHF; // 0x34
	::System::Int32 PAHCDODJKAI; // 0x38
	::MoleMole::Config::DamageElementType IDDMLKLAMLA; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDGHFJPBFCF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGHFJPBFCF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF, ::MoleMole::Config::DamageElementType EDLHIBBHHIK, ::System::Int32 BONJPKKOKFK, ::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::Config::DamageElementType, ::System::Int32, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF, EDLHIBBHHIK, BONJPKKOKFK, OGBMFMEKNOE);
	}

	::GKMDNEFCPIN* DJPMBIDHPGG()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_DJPMBIDHPGG_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void HOICAHMAJKH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_HOICAHMAJKH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGHFJPBFCF_DDIGBPNLHBD_OFFSET))(this);
	}
};
