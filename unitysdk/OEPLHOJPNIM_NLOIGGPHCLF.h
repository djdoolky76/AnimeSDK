#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define OEPLHOJPNIM_NLOIGGPHCLF_FMLLMFMGBFM_OFFSET UNITYSDK_OFFSET(0x17A0F620)
#define OEPLHOJPNIM_NLOIGGPHCLF_FOKCBMHAEOC_OFFSET UNITYSDK_OFFSET(0x17A0FA20)
#define OEPLHOJPNIM_NLOIGGPHCLF_FPMDCIDMMNN_1_OFFSET UNITYSDK_OFFSET(0x17A0F970)
#define OEPLHOJPNIM_NLOIGGPHCLF_FPMDCIDMMNN_OFFSET UNITYSDK_OFFSET(0x17A0F510)
#define OEPLHOJPNIM_NLOIGGPHCLF_GFDGMEDDDFL_OFFSET UNITYSDK_OFFSET(0x17A0FA30)
#define OEPLHOJPNIM_NLOIGGPHCLF_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x17A0F820)
#define OEPLHOJPNIM_NLOIGGPHCLF__CTOR_OFFSET UNITYSDK_OFFSET(0x17A0F500)

inline static constexpr unsigned int OEPLHOJPNIM_NLOIGGPHCLF_TypeDefinitionIndex = 39988;

class OEPLHOJPNIM_NLOIGGPHCLF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* JDLICLPEFKL; // 0x10
	::MoleMole::Battle::Entity* DHMLNIHMLEM; // 0x18
	::LOBEPGDFLLE IKHIOOACFPM; // 0x20
	::System::Boolean _IFIECFHNFCD_k__BackingField; // 0x24

	::System::Void _ctor(::MoleMole::Battle::Entity* EACICOEGGCN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_NLOIGGPHCLF__CTOR_OFFSET))(this, EACICOEGGCN);
	}

	::System::Void FPMDCIDMMNN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::LOBEPGDFLLE LIOBPLMAHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_NLOIGGPHCLF_FPMDCIDMMNN_OFFSET))(this, GKLLGGAELNG, LIOBPLMAHLE);
	}

	::System::Void FMLLMFMGBFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_NLOIGGPHCLF_FMLLMFMGBFM_OFFSET))(this);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_NLOIGGPHCLF_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void FPMDCIDMMNN_1(::System::Int32 GDNBCIDDGGF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::LOBEPGDFLLE LIOBPLMAHLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_NLOIGGPHCLF_FPMDCIDMMNN_1_OFFSET))(this, GDNBCIDDGGF, GKLLGGAELNG, LIOBPLMAHLE);
	}

	::System::Boolean FOKCBMHAEOC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_NLOIGGPHCLF_FOKCBMHAEOC_OFFSET))(this);
	}

	::System::Void GFDGMEDDDFL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_NLOIGGPHCLF_GFDGMEDDDFL_OFFSET))(this, HNKPIJBBEMN);
	}
};
