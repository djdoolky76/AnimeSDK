#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPMLEENEBP.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoEffectPluginLaserLineRenderers; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define BCLLEAECPOE_AIIPKFAJBJF_OFFSET UNITYSDK_OFFSET(0x1816B4A0)
#define BCLLEAECPOE_AMAHODCHMCO_OFFSET UNITYSDK_OFFSET(0x1816A6B0)
#define BCLLEAECPOE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1816A280)
#define BCLLEAECPOE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1816A3D0)
#define BCLLEAECPOE_EFPJNPIGFLC_OFFSET UNITYSDK_OFFSET(0x1816AB10)
#define BCLLEAECPOE_EJNFAKICBPK_OFFSET UNITYSDK_OFFSET(0x1816AC40)
#define BCLLEAECPOE_HDCAMLCFJGI_OFFSET UNITYSDK_OFFSET(0x1816A2D0)
#define BCLLEAECPOE_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1816A810)
#define BCLLEAECPOE_JCLFAFNAFLM_OFFSET UNITYSDK_OFFSET(0x1816A270)
#define BCLLEAECPOE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1816ADB0)
#define BCLLEAECPOE_LNPFPFDMHKP_OFFSET UNITYSDK_OFFSET(0x1816AC50)
#define BCLLEAECPOE_MOBHMDOJGKD_OFFSET UNITYSDK_OFFSET(0x1816A9C0)
#define BCLLEAECPOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1816A9B0)

inline static constexpr unsigned int BCLLEAECPOE_TypeDefinitionIndex = 55720;

class BCLLEAECPOE : public ::System::Object
{
public:
	::UnityEngine::Transform* GIBFONGCDOC; // 0x10
	::MoleMole::MonoEffectPluginLaserLineRenderers* CHFEGNMPJMI; // 0x18
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x20
	::MoleMole::EntityHandle AGFOIPONPCM; // 0x28
	::UnityEngine::Transform* ILGKGBEHHJD; // 0x38
	::MoleMole::EntityHandle EGFCOHNOFNP; // 0x40
	::MoleMole::EntityHandle AFGCODLOOLF; // 0x50
	::System::String* ELAFAHAAIMI; // 0x60
	::System::Boolean BLDMPEFBHJB; // 0x68
	::System::Byte _padding0[0x3];
	::System::UInt32 _EOHLIHGOHLI_k__BackingField; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE__CTOR_OFFSET))(this);
	}

	::System::UInt32 JCLFAFNAFLM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_JCLFAFNAFLM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void INCCCDJNING(::FIPMLEENEBP EEAIDMLFMIM)
	{
		return ((::System::Void(*)(::PVOID, ::FIPMLEENEBP))((::PBYTE)hIl2Cpp + BCLLEAECPOE_INCCCDJNING_OFFSET))(this, EEAIDMLFMIM);
	}

	::System::String* MOBHMDOJGKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_MOBHMDOJGKD_OFFSET))(this);
	}

	::System::Void HDCAMLCFJGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_HDCAMLCFJGI_OFFSET))(this);
	}

	::System::Void AMAHODCHMCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_AMAHODCHMCO_OFFSET))(this);
	}

	::System::Void EJNFAKICBPK(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BCLLEAECPOE_EJNFAKICBPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LNPFPFDMHKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_LNPFPFDMHKP_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::EntityHandle KBOLAOHHOPB, ::MoleMole::EntityHandle KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BCLLEAECPOE_KBMCCJFGBFI_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB);
	}

	::System::Void AIIPKFAJBJF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BCLLEAECPOE_AIIPKFAJBJF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::String* EFPJNPIGFLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLLEAECPOE_EFPJNPIGFLC_OFFSET))(this);
	}
};
