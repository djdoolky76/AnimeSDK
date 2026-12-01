#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class RectTransform; }

#define KBJAJIMBPKE_DAIJDGGAMIJ_OFFSET UNITYSDK_OFFSET(0xFF16620)
#define KBJAJIMBPKE_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0xFF16540)
#define KBJAJIMBPKE_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x604230)
#define KBJAJIMBPKE_IFBFLPMPNLD_OFFSET UNITYSDK_OFFSET(0xFF16450)
#define KBJAJIMBPKE_MNDAKCPABOM_OFFSET UNITYSDK_OFFSET(0x6041A0)
#define KBJAJIMBPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x5B9200)

inline static constexpr unsigned int KBJAJIMBPKE_TypeDefinitionIndex = 47864;

struct alignas(4) KBJAJIMBPKE
{
	::System::Single ADFHCDFECKH; // 0x10
	::System::Single POKGKFHGKBP; // 0x14
	::System::Single FPEJLBLMHFE; // 0x18

	::System::Void _ctor(::System::Single HCBKPJEEMPG, ::System::Single KPCGJKBCGAC, ::System::Single GIJNEKMLDEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KBJAJIMBPKE__CTOR_OFFSET))(this, HCBKPJEEMPG, KPCGJKBCGAC, GIJNEKMLDEP);
	}

	::System::Single MNDAKCPABOM(::UnityEngine::RectTransform* HNIDLGFIMDJ)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KBJAJIMBPKE_MNDAKCPABOM_OFFSET))(this, HNIDLGFIMDJ);
	}

	::System::Void FHCPOAENJDB(::UnityEngine::RectTransform* HNIDLGFIMDJ, ::UnityEngine::RectTransform* FBOPNKNOEDP, ::System::Single LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + KBJAJIMBPKE_FHCPOAENJDB_OFFSET))(this, HNIDLGFIMDJ, FBOPNKNOEDP, LGNAEJNKFLN);
	}

	/*
	static ::KBJAJIMBPKE DHGHOPNNBIE(::UnityEngine::RectTransform* HNIDLGFIMDJ, ::UnityEngine::RectTransform* FBOPNKNOEDP)
	{
		return ((::KBJAJIMBPKE(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KBJAJIMBPKE_DHGHOPNNBIE_OFFSET))(HNIDLGFIMDJ, FBOPNKNOEDP);
	}
	*/

	static ::System::Void IFBFLPMPNLD(::UnityEngine::RectTransform* KDGLIEKCDJB, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + KBJAJIMBPKE_IFBFLPMPNLD_OFFSET))(KDGLIEKCDJB, CLNKAKKJGIA);
	}

	static ::System::Void DAIJDGGAMIJ(::UnityEngine::RectTransform* HNIDLGFIMDJ, ::UnityEngine::RectTransform* FBOPNKNOEDP)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KBJAJIMBPKE_DAIJDGGAMIJ_OFFSET))(HNIDLGFIMDJ, FBOPNKNOEDP);
	}
};
