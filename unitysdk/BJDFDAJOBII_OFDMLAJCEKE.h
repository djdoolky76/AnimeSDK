#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/Cinemachine/LensSettings.h"

#define BJDFDAJOBII_OFDMLAJCEKE_GKIPPPAPIHJ_OFFSET UNITYSDK_OFFSET(0x840810)
#define BJDFDAJOBII_OFDMLAJCEKE_MBHODPPCIDN_OFFSET UNITYSDK_OFFSET(0x8407A0)

inline static constexpr unsigned int BJDFDAJOBII_OFDMLAJCEKE_TypeDefinitionIndex = 83471;

struct alignas(4) BJDFDAJOBII_OFDMLAJCEKE
{
	::UnityEngine::Rect NMKNMIJCEOM; // 0x10
	::UnityEngine::Rect MNFEBLFNAIJ; // 0x20
	::System::Single KDDNCPEFGCE; // 0x30
	::System::Single DKMPHJIKDPH; // 0x34
	::System::Single HGMEPCMGONK; // 0x38
	::System::Single AEKAFHDLPAL; // 0x3C
	::UnityEngine::Rect KMMIFIOCLGM; // 0x40
	::UnityEngine::Rect AIJGCPKHFBD; // 0x50

	::System::Void MBHODPPCIDN(::Cinemachine::LensSettings EAJMCGBBBLK, ::UnityEngine::Rect CGODMKNOEJH, ::UnityEngine::Rect HKBGHPNAEMF, ::System::Single IDOJBMANCJL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::LensSettings, ::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_OFDMLAJCEKE_MBHODPPCIDN_OFFSET))(this, EAJMCGBBBLK, CGODMKNOEJH, HKBGHPNAEMF, IDOJBMANCJL);
	}

	::UnityEngine::Rect GKIPPPAPIHJ(::UnityEngine::Rect FGOFNKLMJEL, ::System::Single GIAPJIJPLND, ::System::Single PNFHGEGEKAN, ::System::Single IJIFFMIGOEJ)
	{
		return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJDFDAJOBII_OFDMLAJCEKE_GKIPPPAPIHJ_OFFSET))(this, FGOFNKLMJEL, GIAPJIJPLND, PNFHGEGEKAN, IJIFFMIGOEJ);
	}
};
