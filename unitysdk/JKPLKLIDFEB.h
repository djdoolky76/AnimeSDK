#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JKPLKLIDFEB_BLNDGHGPHMM_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define JKPLKLIDFEB_EBAOAADGDDO_OFFSET UNITYSDK_OFFSET(0x38C830)
#define JKPLKLIDFEB_EBAOAJBMDDB_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define JKPLKLIDFEB_HOPBNALNHKE_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define JKPLKLIDFEB_NGJHIFBNHJC_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JKPLKLIDFEB_NKKIHAMKBPJ_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define JKPLKLIDFEB_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define JKPLKLIDFEB_OFOACAENGCC_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define JKPLKLIDFEB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16293C50)
#define JKPLKLIDFEB__CTOR_OFFSET UNITYSDK_OFFSET(0x749C20)

inline static constexpr unsigned int JKPLKLIDFEB_TypeDefinitionIndex = 64731;

struct alignas(4) JKPLKLIDFEB
{
	static ::JKPLKLIDFEB* StaticGet_HCEHGMLFIBD()
	{
		return (::JKPLKLIDFEB*)Il2CppClass::FromTypeDefinitionIndex(JKPLKLIDFEB_TypeDefinitionIndex)->GetStaticField(0xFA70);
	}
	::System::UInt32 _MOEGNGIBAID_k__BackingField; // 0x10
	::System::UInt32 _NJNGAAAPFGD_k__BackingField; // 0x14
	::System::UInt32 _KFNBJIDGKLE_k__BackingField; // 0x18
	::System::UInt32 _OALHIHIPNCD_k__BackingField; // 0x1C

	::System::Void _ctor(::System::UInt32 JIKNLBAOJIL, ::System::UInt32 JMOGHKHDPCP, ::System::UInt32 GCCDKDEBJLP, ::System::UInt32 NOFJOCKJDEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JKPLKLIDFEB__CTOR_OFFSET))(this, JIKNLBAOJIL, JMOGHKHDPCP, GCCDKDEBJLP, NOFJOCKJDEO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKPLKLIDFEB__CCTOR_OFFSET))();
	}

	::System::Void EBAOAADGDDO(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_EBAOAADGDDO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NKKIHAMKBPJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_NKKIHAMKBPJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OFOACAENGCC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_OFOACAENGCC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EBAOAJBMDDB(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_EBAOAJBMDDB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 HOPBNALNHKE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_HOPBNALNHKE_OFFSET))(this);
	}

	::System::UInt32 BLNDGHGPHMM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_BLNDGHGPHMM_OFFSET))(this);
	}

	::System::UInt32 NPDBPFDNENM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_NPDBPFDNENM_OFFSET))(this);
	}

	::System::UInt32 NGJHIFBNHJC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPLKLIDFEB_NGJHIFBNHJC_OFFSET))(this);
	}
};
