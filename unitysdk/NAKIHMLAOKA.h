#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGOCNOIBMAD.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define NAKIHMLAOKA_BEEJHLPOJHE_OFFSET UNITYSDK_OFFSET(0x193BF930)
#define NAKIHMLAOKA_BHGODPABFDJ_OFFSET UNITYSDK_OFFSET(0x193BF9D0)
#define NAKIHMLAOKA_BNFKFFHKBOC_OFFSET UNITYSDK_OFFSET(0x193BFAF0)
#define NAKIHMLAOKA_FKOKIPOJGNL_OFFSET UNITYSDK_OFFSET(0x193BF890)
#define NAKIHMLAOKA_GBAKHJANKIP_OFFSET UNITYSDK_OFFSET(0x193BF660)
#define NAKIHMLAOKA_GFCOPOEEKCD_OFFSET UNITYSDK_OFFSET(0x193BF6C0)
#define NAKIHMLAOKA_IFEPIAIDLFK_OFFSET UNITYSDK_OFFSET(0x193BFA70)
#define NAKIHMLAOKA_KGAEGOEAKAL_OFFSET UNITYSDK_OFFSET(0x193BF780)
#define NAKIHMLAOKA_KGMJCJFDEPM_OFFSET UNITYSDK_OFFSET(0x193BF7F0)
#define NAKIHMLAOKA_LFFMGABBBCM_OFFSET UNITYSDK_OFFSET(0x193BF720)
#define NAKIHMLAOKA__CTOR_OFFSET UNITYSDK_OFFSET(0x193BF7E0)

inline static constexpr unsigned int NAKIHMLAOKA_TypeDefinitionIndex = 74048;

class NAKIHMLAOKA : public ::HGOCNOIBMAD
{
public:
	::UnityEngine::Vector2 JADPADKIMDN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKIHMLAOKA__CTOR_OFFSET))(this);
	}

	::System::Single GBAKHJANKIP(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_GBAKHJANKIP_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single GFCOPOEEKCD(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_GFCOPOEEKCD_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single LFFMGABBBCM(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_LFFMGABBBCM_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single KGAEGOEAKAL(::System::Single DKGGFJDJOFI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_KGAEGOEAKAL_OFFSET))(this, DKGGFJDJOFI);
	}

	::System::Single KGMJCJFDEPM(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_KGMJCJFDEPM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single FKOKIPOJGNL(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_FKOKIPOJGNL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single BEEJHLPOJHE(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_BEEJHLPOJHE_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single BHGODPABFDJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_BHGODPABFDJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IFEPIAIDLFK(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_IFEPIAIDLFK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector2 BNFKFFHKBOC()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKIHMLAOKA_BNFKFFHKBOC_OFFSET))(this);
	}
};
