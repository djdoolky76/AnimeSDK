#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }

#define PJHIEIGEJPO_BIKGDONGNEG_OFFSET UNITYSDK_OFFSET(0x18782C40)
#define PJHIEIGEJPO_CHHKNCJFGPI_OFFSET UNITYSDK_OFFSET(0x18782140)
#define PJHIEIGEJPO_IKDNCGDPLMM_OFFSET UNITYSDK_OFFSET(0x18781FF0)
#define PJHIEIGEJPO_KJJHNCIMPIP_OFFSET UNITYSDK_OFFSET(0x18782510)
#define PJHIEIGEJPO_NLNBFIJOLFB_OFFSET UNITYSDK_OFFSET(0x18782590)

inline static constexpr unsigned int PJHIEIGEJPO_TypeDefinitionIndex = 60578;

class PJHIEIGEJPO : public ::System::Object
{
public:
	// static const ::System::Single FOMKNKNBDCK; // 0x0

	static ::System::Single IKDNCGDPLMM(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::RectTransform* BFFBGAGACJL)
	{
		return ((::System::Single(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PJHIEIGEJPO_IKDNCGDPLMM_OFFSET))(FLMBHOFPEPN, BFFBGAGACJL);
	}

	static ::System::Void CHHKNCJFGPI(::UnityEngine::RectTransform* GKBHGJLCOKF)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PJHIEIGEJPO_CHHKNCJFGPI_OFFSET))(GKBHGJLCOKF);
	}

	static ::System::Void KJJHNCIMPIP(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::RectTransform* EBIIKOJBGLC, ::UnityEngine::RectTransform* GKBHGJLCOKF, ::System::Single FAONPCJELFJ)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + PJHIEIGEJPO_KJJHNCIMPIP_OFFSET))(FLMBHOFPEPN, EBIIKOJBGLC, GKBHGJLCOKF, FAONPCJELFJ);
	}

	static ::System::Void NLNBFIJOLFB(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::RectTransform* NBGHBIGCLLC, ::UnityEngine::RectTransform* GKBHGJLCOKF, ::System::Single FAONPCJELFJ)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + PJHIEIGEJPO_NLNBFIJOLFB_OFFSET))(FLMBHOFPEPN, NBGHBIGCLLC, GKBHGJLCOKF, FAONPCJELFJ);
	}

	static ::System::Void BIKGDONGNEG(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::RectTransform* BJHFFFJGOLP, ::UnityEngine::RectTransform* PELKCBLFNPB, ::System::Single FAONPCJELFJ)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + PJHIEIGEJPO_BIKGDONGNEG_OFFSET))(FLMBHOFPEPN, BJHFFFJGOLP, PELKCBLFNPB, FAONPCJELFJ);
	}
};
