#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define HADIBPICCOB_AGCAIDAOOPM_OFFSET UNITYSDK_OFFSET(0x6D1300)
#define HADIBPICCOB_AINKICKIDEF_OFFSET UNITYSDK_OFFSET(0x6D15A0)
#define HADIBPICCOB_CGJHHHJKNNA_OFFSET UNITYSDK_OFFSET(0x405370)
#define HADIBPICCOB_DFLBNINJMKB_OFFSET UNITYSDK_OFFSET(0x6D1420)
#define HADIBPICCOB_JIDIILKLCKO_OFFSET UNITYSDK_OFFSET(0x399360)
#define HADIBPICCOB_JLHJMFOLFJJ_OFFSET UNITYSDK_OFFSET(0x40B270)
#define HADIBPICCOB_KHGPBCJJKNL_OFFSET UNITYSDK_OFFSET(0x421330)
#define HADIBPICCOB_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x6D1620)
#define HADIBPICCOB_ONFKOGDDGMB_OFFSET UNITYSDK_OFFSET(0x6D14A0)
#define HADIBPICCOB_PKCOHFNPDLE_OFFSET UNITYSDK_OFFSET(0x6D1520)
#define HADIBPICCOB__CTOR_OFFSET UNITYSDK_OFFSET(0x6D12E0)

inline static constexpr unsigned int HADIBPICCOB_TypeDefinitionIndex = 65178;

struct alignas(4) HADIBPICCOB
{
	::System::Single _OHNGDPCMFOD_k__BackingField; // 0x10
	::System::Single _FPDKGHGEABK_k__BackingField; // 0x14
	::System::Single _KCPAJKNFIHL_k__BackingField; // 0x18
	::System::Single _FMAEAIKCEFJ_k__BackingField; // 0x1C

	::System::Void _ctor(::System::Single NHLAPNHOPDB, ::System::Single LAEECABEMGP, ::System::Single IMKGDFLBOGO, ::System::Single NJDMKDHBLLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HADIBPICCOB__CTOR_OFFSET))(this, NHLAPNHOPDB, LAEECABEMGP, IMKGDFLBOGO, NJDMKDHBLLM);
	}

	::UnityEngine::Matrix4x4 AGCAIDAOOPM(::System::Single MLCDCFBBOEA)
	{
		return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HADIBPICCOB_AGCAIDAOOPM_OFFSET))(this, MLCDCFBBOEA);
	}

	::System::Single CGJHHHJKNNA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HADIBPICCOB_CGJHHHJKNNA_OFFSET))(this);
	}

	/*
	::HADIBPICCOB DFLBNINJMKB(::System::Single ONFHHJELJBN)
	{
		return ((::HADIBPICCOB(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HADIBPICCOB_DFLBNINJMKB_OFFSET))(this, ONFHHJELJBN);
	}
	*/

	/*
	::HADIBPICCOB ONFKOGDDGMB(::System::Single ONFHHJELJBN)
	{
		return ((::HADIBPICCOB(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HADIBPICCOB_ONFKOGDDGMB_OFFSET))(this, ONFHHJELJBN);
	}
	*/

	/*
	::HADIBPICCOB PKCOHFNPDLE(::System::Single ONFHHJELJBN)
	{
		return ((::HADIBPICCOB(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HADIBPICCOB_PKCOHFNPDLE_OFFSET))(this, ONFHHJELJBN);
	}
	*/

	/*
	::HADIBPICCOB AINKICKIDEF(::System::Single ONFHHJELJBN)
	{
		return ((::HADIBPICCOB(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HADIBPICCOB_AINKICKIDEF_OFFSET))(this, ONFHHJELJBN);
	}
	*/

	::System::Single JIDIILKLCKO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HADIBPICCOB_JIDIILKLCKO_OFFSET))(this);
	}

	::System::Single KHGPBCJJKNL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HADIBPICCOB_KHGPBCJJKNL_OFFSET))(this);
	}

	::System::Single JLHJMFOLFJJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HADIBPICCOB_JLHJMFOLFJJ_OFFSET))(this);
	}

	::System::Void LGOECBNLPOP(::System::Single MLCDCFBBOEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HADIBPICCOB_LGOECBNLPOP_OFFSET))(this, MLCDCFBBOEA);
	}
};
