#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class GameObject; }

#define OEPLHOJPNIM_MKADHNPJADF_FMLLMFMGBFM_OFFSET UNITYSDK_OFFSET(0x14D0E500)
#define OEPLHOJPNIM_MKADHNPJADF_FOKCBMHAEOC_OFFSET UNITYSDK_OFFSET(0x14D0E960)
#define OEPLHOJPNIM_MKADHNPJADF_FPMDCIDMMNN_1_OFFSET UNITYSDK_OFFSET(0x14D0E8B0)
#define OEPLHOJPNIM_MKADHNPJADF_FPMDCIDMMNN_OFFSET UNITYSDK_OFFSET(0x14D0E3F0)
#define OEPLHOJPNIM_MKADHNPJADF_GFDGMEDDDFL_OFFSET UNITYSDK_OFFSET(0x14D0E8A0)
#define OEPLHOJPNIM_MKADHNPJADF_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x14D0E710)
#define OEPLHOJPNIM_MKADHNPJADF__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0E3E0)

inline static constexpr unsigned int OEPLHOJPNIM_MKADHNPJADF_TypeDefinitionIndex = 39989;

class OEPLHOJPNIM_MKADHNPJADF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* JDLICLPEFKL; // 0x10
	::UnityEngine::GameObject* OAHFLPDLDOI; // 0x18
	::LOBEPGDFLLE IKHIOOACFPM; // 0x20
	::System::Boolean _IFIECFHNFCD_k__BackingField; // 0x24

	::System::Void _ctor(::UnityEngine::GameObject* KJPIEKFCBCD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MKADHNPJADF__CTOR_OFFSET))(this, KJPIEKFCBCD);
	}

	::System::Void FPMDCIDMMNN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::LOBEPGDFLLE LIOBPLMAHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MKADHNPJADF_FPMDCIDMMNN_OFFSET))(this, GKLLGGAELNG, LIOBPLMAHLE);
	}

	::System::Void FMLLMFMGBFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MKADHNPJADF_FMLLMFMGBFM_OFFSET))(this);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MKADHNPJADF_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void GFDGMEDDDFL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MKADHNPJADF_GFDGMEDDDFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FPMDCIDMMNN_1(::System::Int32 GDNBCIDDGGF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::LOBEPGDFLLE LIOBPLMAHLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MKADHNPJADF_FPMDCIDMMNN_1_OFFSET))(this, GDNBCIDDGGF, GKLLGGAELNG, LIOBPLMAHLE);
	}

	::System::Boolean FOKCBMHAEOC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MKADHNPJADF_FOKCBMHAEOC_OFFSET))(this);
	}
};
