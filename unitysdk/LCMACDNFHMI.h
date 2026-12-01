#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Renderer; }
namespace UnityEngine::Rendering::Universal { class TextureSheetRenderer; }

#define LCMACDNFHMI_BLGKEHJGMDC_OFFSET UNITYSDK_OFFSET(0x21519120)
#define LCMACDNFHMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21518B20)
#define LCMACDNFHMI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x21519150)
#define LCMACDNFHMI_FFEMEPMGIJI_OFFSET UNITYSDK_OFFSET(0x215192D0)
#define LCMACDNFHMI_GACOAKGKEMD_OFFSET UNITYSDK_OFFSET(0x215192E0)
#define LCMACDNFHMI_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x21518BB0)
#define LCMACDNFHMI_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x21518BD0)
#define LCMACDNFHMI_GET_SUBLAYER_OFFSET UNITYSDK_OFFSET(0x21518BC0)
#define LCMACDNFHMI_IACKDPIFDHL_OFFSET UNITYSDK_OFFSET(0x21519140)
#define LCMACDNFHMI_SET_OFFSET UNITYSDK_OFFSET(0x21518E50)
#define LCMACDNFHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x21519130)

inline static constexpr unsigned int LCMACDNFHMI_TypeDefinitionIndex = 99039;

class LCMACDNFHMI : public ::System::Object
{
public:
	::UnityEngine::Renderer* IAGGGPHODLN; // 0x10
	::UnityEngine::Rendering::Universal::TextureSheetRenderer* NDCNDFAFKEF; // 0x18
	::System::Int32 NIPLFOKCNCN; // 0x20
	::System::Int32 _CFOGPEANJDL_k__BackingField; // 0x24
	::System::Int32 ELNCLGCJBMK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMACDNFHMI__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMACDNFHMI_DISPOSE_OFFSET))(this);
	}

	::System::Int32 get_Layer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMACDNFHMI_GET_LAYER_OFFSET))(this);
	}

	::System::Int32 get_SubLayer()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMACDNFHMI_GET_SUBLAYER_OFFSET))(this);
	}

	::System::Int32 get_Order()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMACDNFHMI_GET_ORDER_OFFSET))(this);
	}

	::System::Void Set(::System::Int32 CAMPKMNJCHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCMACDNFHMI_SET_OFFSET))(this, CAMPKMNJCHI);
	}

	::System::Int32 BLGKEHJGMDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMACDNFHMI_BLGKEHJGMDC_OFFSET))(this);
	}

	::System::Void IACKDPIFDHL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCMACDNFHMI_IACKDPIFDHL_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::LCMACDNFHMI* FCMCFAJKCED(::System::Int32 IDHKCLCPPFK, ::System::Int32 DFIAOELMIHC, ::UnityEngine::Renderer* EHFMEBFEKIL, ::System::Int32 CKIGGFCBJBE, ::System::Boolean GIIALOGAOLA)
	{
		return ((::LCMACDNFHMI*(*)(::System::Int32, ::System::Int32, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LCMACDNFHMI_FCMCFAJKCED_OFFSET))(IDHKCLCPPFK, DFIAOELMIHC, EHFMEBFEKIL, CKIGGFCBJBE, GIIALOGAOLA);
	}

	::System::Void FFEMEPMGIJI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCMACDNFHMI_FFEMEPMGIJI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GACOAKGKEMD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCMACDNFHMI_GACOAKGKEMD_OFFSET))(this, HNKPIJBBEMN);
	}
};
