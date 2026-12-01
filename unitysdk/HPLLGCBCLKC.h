#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define HPLLGCBCLKC_CANDBEOIOBA_OFFSET UNITYSDK_OFFSET(0x8784E0)
#define HPLLGCBCLKC_MMANMIJMOMB_OFFSET UNITYSDK_OFFSET(0x878330)
#define HPLLGCBCLKC_OKCNLFFGBLO_OFFSET UNITYSDK_OFFSET(0x19CF5FE0)
#define HPLLGCBCLKC_PDOJJNMFEHJ_OFFSET UNITYSDK_OFFSET(0x878370)

inline static constexpr unsigned int HPLLGCBCLKC_TypeDefinitionIndex = 51959;

struct alignas(4) HPLLGCBCLKC
{
	::System::Int32 ANCJIPLOCIP; // 0x10
	::System::Int32 BBCJIHFENPL; // 0x14
	::System::Int32 MIEHNADNDAJ; // 0x18
	::System::Single DGGKLEBDNPD; // 0x1C
	::System::Single KNCHBANGCGA; // 0x20
	::System::Single MFIGGEJGNLJ; // 0x24
	::System::Single DCJCICLIIMH; // 0x28
	::UnityEngine::Vector2 GBIKHJLPOGD; // 0x2C
	::UnityEngine::Vector2 PEALIFPAEEO; // 0x34

	/*
	::System::Boolean MMANMIJMOMB(::HPLLGCBCLKC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPLLGCBCLKC))((::PBYTE)hIl2Cpp + HPLLGCBCLKC_MMANMIJMOMB_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void PDOJJNMFEHJ(::System::Single FBKBMMKDDEI, ::System::Single OKPAELHEGAG, ::System::Int32& HFAIOONFDOI, ::System::Int32& MEIFNEALMDK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + HPLLGCBCLKC_PDOJJNMFEHJ_OFFSET))(this, FBKBMMKDDEI, OKPAELHEGAG, HFAIOONFDOI, MEIFNEALMDK);
	}

	::UnityEngine::Vector2 CANDBEOIOBA(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPLLGCBCLKC_CANDBEOIOBA_OFFSET))(this, BIOCAHKFBAA);
	}

	/*
	static ::HPLLGCBCLKC OKCNLFFGBLO(::System::Int32 GFFMHPMPOKP, ::System::Single JIKNLBAOJIL, ::UnityEngine::Vector2 NFFGCGIEKIO, ::UnityEngine::Vector2 FGCKJJDNBOM, ::System::Int32 GOGJODBCPHH, ::System::Int32 LFNGCGMMHGK, ::System::Int32 GJBLDFLPKMD, ::System::Int32 KOMDKKBFNIK, ::System::Int32 DPBEOELJKGH)
	{
		return ((::HPLLGCBCLKC(*)(::System::Int32, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HPLLGCBCLKC_OKCNLFFGBLO_OFFSET))(GFFMHPMPOKP, JIKNLBAOJIL, NFFGCGIEKIO, FGCKJJDNBOM, GOGJODBCPHH, LFNGCGMMHGK, GJBLDFLPKMD, KOMDKKBFNIK, DPBEOELJKGH);
	}
	*/
};
