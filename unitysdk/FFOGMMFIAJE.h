#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIAMPCJGAH;

#define FFOGMMFIAJE_CDAIBKMDNBN_OFFSET UNITYSDK_OFFSET(0x1FA81030)
#define FFOGMMFIAJE_CJLGLPMAFNP_OFFSET UNITYSDK_OFFSET(0x1FA81020)
#define FFOGMMFIAJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FA81240)
#define FFOGMMFIAJE_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x1FA81040)
#define FFOGMMFIAJE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1FA81560)
#define FFOGMMFIAJE_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x1FA812E0)
#define FFOGMMFIAJE_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x1FA81300)
#define FFOGMMFIAJE_GET_SUBLAYER_OFFSET UNITYSDK_OFFSET(0x1FA812F0)
#define FFOGMMFIAJE_HLLLMMDAFDM_OFFSET UNITYSDK_OFFSET(0x1FA81550)
#define FFOGMMFIAJE_HMIMBDBFEOO_OFFSET UNITYSDK_OFFSET(0x1FA81520)
#define FFOGMMFIAJE_KPPAMOOLLMG_OFFSET UNITYSDK_OFFSET(0x1FA81540)
#define FFOGMMFIAJE_LKAPMAANJFG_OFFSET UNITYSDK_OFFSET(0x1FA81530)
#define FFOGMMFIAJE_NLGOONHLEDP_OFFSET UNITYSDK_OFFSET(0x1FA81010)
#define FFOGMMFIAJE_SET_OFFSET UNITYSDK_OFFSET(0x1FA81310)
#define FFOGMMFIAJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA81510)

inline static constexpr unsigned int FFOGMMFIAJE_TypeDefinitionIndex = 98841;

class FFOGMMFIAJE : public ::System::Object
{
public:
	::OFIAMPCJGAH* _JDDPBNNCEOJ_k__BackingField; // 0x10
	::System::Int32 _OEMOFINNJDL_k__BackingField; // 0x18
	::System::Single _ICFEIMCMJKM_k__BackingField; // 0x1C
	::System::Single _GBLBPMDONKL_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE__CTOR_OFFSET))(this);
	}

	::OFIAMPCJGAH* NLGOONHLEDP()
	{
		return ((::OFIAMPCJGAH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_NLGOONHLEDP_OFFSET))(this);
	}

	::System::Single CJLGLPMAFNP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_CJLGLPMAFNP_OFFSET))(this);
	}

	::System::Single CDAIBKMDNBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_CDAIBKMDNBN_OFFSET))(this);
	}

	::System::Void DPAAKEIEDBH(::System::Single PICCPCGNLHL, ::System::Single GOGJODBCPHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_DPAAKEIEDBH_OFFSET))(this, PICCPCGNLHL, GOGJODBCPHH);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_DISPOSE_OFFSET))(this);
	}

	::System::Int32 get_Layer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_GET_LAYER_OFFSET))(this);
	}

	::System::Int32 get_SubLayer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_GET_SUBLAYER_OFFSET))(this);
	}

	::System::Int32 get_Order()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_GET_ORDER_OFFSET))(this);
	}

	::System::Void Set(::System::Int32 CAMPKMNJCHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_SET_OFFSET))(this, CAMPKMNJCHI);
	}

	::System::Void HMIMBDBFEOO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_HMIMBDBFEOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LKAPMAANJFG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_LKAPMAANJFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPPAMOOLLMG(::OFIAMPCJGAH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFIAMPCJGAH*))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_KPPAMOOLLMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLLLMMDAFDM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_HLLLMMDAFDM_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::FFOGMMFIAJE* FCMCFAJKCED(::OFIAMPCJGAH* NABEEPEPHJA)
	{
		return ((::FFOGMMFIAJE*(*)(::OFIAMPCJGAH*))((::PBYTE)hIl2Cpp + FFOGMMFIAJE_FCMCFAJKCED_OFFSET))(NABEEPEPHJA);
	}
};
