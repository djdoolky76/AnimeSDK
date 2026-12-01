#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIEBMMEBMOH.h"
#include "unitysdk/System/Object.h"

class OFIAMPCJGAH;

#define KLDDIDEBIPA_BLGKEHJGMDC_OFFSET UNITYSDK_OFFSET(0x20CF20A0)
#define KLDDIDEBIPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20CF20B0)
#define KLDDIDEBIPA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x20CF21A0)
#define KLDDIDEBIPA_FFEMEPMGIJI_OFFSET UNITYSDK_OFFSET(0x20CF2190)
#define KLDDIDEBIPA_GACOAKGKEMD_OFFSET UNITYSDK_OFFSET(0x20CF2160)
#define KLDDIDEBIPA_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x20CF1FC0)
#define KLDDIDEBIPA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x20CF1FE0)
#define KLDDIDEBIPA_GET_SUBLAYER_OFFSET UNITYSDK_OFFSET(0x20CF1FD0)
#define KLDDIDEBIPA_HMIMBDBFEOO_OFFSET UNITYSDK_OFFSET(0x20CF2170)
#define KLDDIDEBIPA_IACKDPIFDHL_OFFSET UNITYSDK_OFFSET(0x20CF2180)
#define KLDDIDEBIPA_KPPAMOOLLMG_OFFSET UNITYSDK_OFFSET(0x20CF22D0)
#define KLDDIDEBIPA_NLGOONHLEDP_OFFSET UNITYSDK_OFFSET(0x20CF2090)
#define KLDDIDEBIPA_SET_OFFSET UNITYSDK_OFFSET(0x20CF1FF0)
#define KLDDIDEBIPA__CTOR_OFFSET UNITYSDK_OFFSET(0x20CF2150)

inline static constexpr unsigned int KLDDIDEBIPA_TypeDefinitionIndex = 99041;

class KLDDIDEBIPA : public ::System::Object
{
public:
	::OFIAMPCJGAH* _JDDPBNNCEOJ_k__BackingField; // 0x10
	::System::Int32 _JFIGOBEBMGK_k__BackingField; // 0x18
	::System::Int32 _OEMOFINNJDL_k__BackingField; // 0x1C
	::System::Int32 _CMCNKDLHDBD_k__BackingField; // 0x20
	::System::Int32 _CFOGPEANJDL_k__BackingField; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDDIDEBIPA__CTOR_OFFSET))(this);
	}

	::System::Int32 get_Layer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_GET_LAYER_OFFSET))(this);
	}

	::System::Int32 get_SubLayer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_GET_SUBLAYER_OFFSET))(this);
	}

	::System::Int32 get_Order()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_GET_ORDER_OFFSET))(this);
	}

	::System::Void Set(::System::Int32 CAMPKMNJCHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_SET_OFFSET))(this, CAMPKMNJCHI);
	}

	::OFIAMPCJGAH* NLGOONHLEDP()
	{
		return ((::OFIAMPCJGAH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_NLGOONHLEDP_OFFSET))(this);
	}

	::System::Int32 BLGKEHJGMDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_BLGKEHJGMDC_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_DISPOSE_OFFSET))(this);
	}

	::System::Void GACOAKGKEMD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_GACOAKGKEMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HMIMBDBFEOO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_HMIMBDBFEOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IACKDPIFDHL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_IACKDPIFDHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FFEMEPMGIJI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_FFEMEPMGIJI_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::KLDDIDEBIPA* FCMCFAJKCED(::OFIAMPCJGAH* NABEEPEPHJA, ::NIEBMMEBMOH IDHKCLCPPFK, ::System::Int32 DFIAOELMIHC)
	{
		return ((::KLDDIDEBIPA*(*)(::OFIAMPCJGAH*, ::NIEBMMEBMOH, ::System::Int32))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_FCMCFAJKCED_OFFSET))(NABEEPEPHJA, IDHKCLCPPFK, DFIAOELMIHC);
	}

	::System::Void KPPAMOOLLMG(::OFIAMPCJGAH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFIAMPCJGAH*))((::PBYTE)hIl2Cpp + KLDDIDEBIPA_KPPAMOOLLMG_OFFSET))(this, HNKPIJBBEMN);
	}
};
