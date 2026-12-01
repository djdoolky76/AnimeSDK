#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define GLNMGLJALAD_ACLIOHNEDFB_OFFSET UNITYSDK_OFFSET(0x826F30)
#define GLNMGLJALAD_LNMGLOCKBGN_OFFSET UNITYSDK_OFFSET(0x175423B0)
#define GLNMGLJALAD_PCFDDOMMABK_OFFSET UNITYSDK_OFFSET(0x175420B0)
#define GLNMGLJALAD__CTOR_OFFSET UNITYSDK_OFFSET(0x826F10)

inline static constexpr unsigned int GLNMGLJALAD_TypeDefinitionIndex = 56728;

struct alignas(4) GLNMGLJALAD
{
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single KAAKFFPJCEF; // 0x14
	::System::Single FJFALIKHPHA; // 0x18
	::UnityEngine::Vector2 EJLDAGJGLOO; // 0x1C
	::UnityEngine::Vector2 ANPFPFCBKFI; // 0x24
	::UnityEngine::Vector2 KNMHOBCPMBB; // 0x2C

	::System::Void _ctor(::System::Single FAHHFODPKFB, ::System::Single MFPNKAMNJHJ, ::UnityEngine::Vector2 JFAIHMOFIDD, ::UnityEngine::Vector2 MAKKLIMDDHB, ::UnityEngine::Vector2 OLKFCHJOPEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GLNMGLJALAD__CTOR_OFFSET))(this, FAHHFODPKFB, MFPNKAMNJHJ, JFAIHMOFIDD, MAKKLIMDDHB, OLKFCHJOPEJ);
	}

	/*
	static ::System::Boolean PCFDDOMMABK(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::Camera* CEANMDICDHK, ::GLNMGLJALAD& KONECGGDAJA)
	{
		return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::GLNMGLJALAD&))((::PBYTE)hIl2Cpp + GLNMGLJALAD_PCFDDOMMABK_OFFSET))(FLMBHOFPEPN, CEANMDICDHK, KONECGGDAJA);
	}
	*/

	static ::System::Boolean LNMGLOCKBGN(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::Camera* CEANMDICDHK, ::UnityEngine::Vector2 LCBGCAHKGHB, ::UnityEngine::Vector2& GNMOLAKKHKG)
	{
		return ((::System::Boolean(*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + GLNMGLJALAD_LNMGLOCKBGN_OFFSET))(FLMBHOFPEPN, CEANMDICDHK, LCBGCAHKGHB, GNMOLAKKHKG);
	}

	::UnityEngine::Vector2 ACLIOHNEDFB(::UnityEngine::Vector2 LCBGCAHKGHB)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GLNMGLJALAD_ACLIOHNEDFB_OFFSET))(this, LCBGCAHKGHB);
	}
};
