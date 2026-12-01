#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIEBMMEBMOH.h"
#include "unitysdk/System/Object.h"

class OFIAMPCJGAH;

#define FELIGDNFPGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20CEBBE0)
#define FELIGDNFPGH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x20CEBCB0)
#define FELIGDNFPGH_FFEMEPMGIJI_OFFSET UNITYSDK_OFFSET(0x20CEBCA0)
#define FELIGDNFPGH_GACOAKGKEMD_OFFSET UNITYSDK_OFFSET(0x20CEBC90)
#define FELIGDNFPGH_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x20CEBB00)
#define FELIGDNFPGH_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x20CEBB20)
#define FELIGDNFPGH_GET_SUBLAYER_OFFSET UNITYSDK_OFFSET(0x20CEBB10)
#define FELIGDNFPGH_HMIMBDBFEOO_OFFSET UNITYSDK_OFFSET(0x20CEBD70)
#define FELIGDNFPGH_KPPAMOOLLMG_OFFSET UNITYSDK_OFFSET(0x20CEBD80)
#define FELIGDNFPGH_NLGOONHLEDP_OFFSET UNITYSDK_OFFSET(0x20CEBBD0)
#define FELIGDNFPGH_SET_OFFSET UNITYSDK_OFFSET(0x20CEBB30)
#define FELIGDNFPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x20CEBC80)

inline static constexpr unsigned int FELIGDNFPGH_TypeDefinitionIndex = 98796;

class FELIGDNFPGH : public ::System::Object
{
public:
	::OFIAMPCJGAH* _JDDPBNNCEOJ_k__BackingField; // 0x10
	::System::Int32 _JFIGOBEBMGK_k__BackingField; // 0x18
	::System::Int32 _CMCNKDLHDBD_k__BackingField; // 0x1C
	::System::Int32 _OEMOFINNJDL_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELIGDNFPGH__CTOR_OFFSET))(this);
	}

	::System::Int32 get_Layer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELIGDNFPGH_GET_LAYER_OFFSET))(this);
	}

	::System::Int32 get_SubLayer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELIGDNFPGH_GET_SUBLAYER_OFFSET))(this);
	}

	::System::Int32 get_Order()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELIGDNFPGH_GET_ORDER_OFFSET))(this);
	}

	::System::Void Set(::System::Int32 CAMPKMNJCHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FELIGDNFPGH_SET_OFFSET))(this, CAMPKMNJCHI);
	}

	::OFIAMPCJGAH* NLGOONHLEDP()
	{
		return ((::OFIAMPCJGAH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELIGDNFPGH_NLGOONHLEDP_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELIGDNFPGH_DISPOSE_OFFSET))(this);
	}

	::System::Void GACOAKGKEMD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FELIGDNFPGH_GACOAKGKEMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FFEMEPMGIJI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FELIGDNFPGH_FFEMEPMGIJI_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::FELIGDNFPGH* FCMCFAJKCED(::OFIAMPCJGAH* NABEEPEPHJA, ::NIEBMMEBMOH IDHKCLCPPFK, ::System::Int32 DFIAOELMIHC)
	{
		return ((::FELIGDNFPGH*(*)(::OFIAMPCJGAH*, ::NIEBMMEBMOH, ::System::Int32))((::PBYTE)hIl2Cpp + FELIGDNFPGH_FCMCFAJKCED_OFFSET))(NABEEPEPHJA, IDHKCLCPPFK, DFIAOELMIHC);
	}

	::System::Void HMIMBDBFEOO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FELIGDNFPGH_HMIMBDBFEOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPPAMOOLLMG(::OFIAMPCJGAH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFIAMPCJGAH*))((::PBYTE)hIl2Cpp + FELIGDNFPGH_KPPAMOOLLMG_OFFSET))(this, HNKPIJBBEMN);
	}
};
