#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class AnimationCurve; }

#define MLIENBJJJCM_FABMBAPGCAL_ILOLEOFLEDJ_OFFSET UNITYSDK_OFFSET(0x7ED140)
#define MLIENBJJJCM_FABMBAPGCAL_KJDPOCNAJOJ_OFFSET UNITYSDK_OFFSET(0x7ED1C0)
#define MLIENBJJJCM_FABMBAPGCAL_LCKCFGLHEJJ_OFFSET UNITYSDK_OFFSET(0x7ED250)
#define MLIENBJJJCM_FABMBAPGCAL__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED110)

inline static constexpr unsigned int MLIENBJJJCM_FABMBAPGCAL_TypeDefinitionIndex = 61126;

struct alignas(8) MLIENBJJJCM_FABMBAPGCAL
{
	::System::Single FOFJCHGAJHH; // 0x10
	::System::Single CIFAKNKLPBC; // 0x14
	::System::Single CKHAOKMCNAN; // 0x18
	::System::Single FHBKLFIPBGH; // 0x1C
	::System::Single CDCONPKGKHE; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* DMICHMKJFKM; // 0x28
	::System::Single KFBIBNKEDPN; // 0x30
	::System::Byte _padding1[0x4];
	::UnityEngine::AnimationCurve* AHBEMNIFKBG; // 0x38
	::System::Single KLFJDGOHNAE; // 0x40

	::System::Void _ctor(::UnityEngine::AnimationCurve* FCOAEMHLMOP, ::System::Single ODICIOBIKLA, ::UnityEngine::AnimationCurve* DBFLOEGDEIK, ::System::Single NJGBJCFAAAE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + MLIENBJJJCM_FABMBAPGCAL__CTOR_OFFSET))(this, FCOAEMHLMOP, ODICIOBIKLA, DBFLOEGDEIK, NJGBJCFAAAE);
	}

	::System::Single ILOLEOFLEDJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_FABMBAPGCAL_ILOLEOFLEDJ_OFFSET))(this);
	}

	::System::Single KJDPOCNAJOJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_FABMBAPGCAL_KJDPOCNAJOJ_OFFSET))(this);
	}

	::System::Single LCKCFGLHEJJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_FABMBAPGCAL_LCKCFGLHEJJ_OFFSET))(this);
	}
};
