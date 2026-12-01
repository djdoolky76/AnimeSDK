#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define BIFIKJMGHOP_BOLKOAABONF_KLLOOFOFLKO_OFFSET UNITYSDK_OFFSET(0x18193FE0)
#define BIFIKJMGHOP_BOLKOAABONF_OAMNJMHPJAH_OFFSET UNITYSDK_OFFSET(0x181941B0)
#define BIFIKJMGHOP_BOLKOAABONF__CTOR_OFFSET UNITYSDK_OFFSET(0x18193C90)

inline static constexpr unsigned int BIFIKJMGHOP_BOLKOAABONF_TypeDefinitionIndex = 43246;

class BIFIKJMGHOP_BOLKOAABONF : public ::System::Object
{
public:
	::UnityEngine::CanvasGroup* JGLHIDBKEJP; // 0x10
	::System::Single BDEODEFILON; // 0x18
	::System::Boolean MHKMIOMCFME; // 0x1C
	::System::Boolean BCBHEPMNHIO; // 0x1D
	::System::Boolean MBCOPLJEMFL; // 0x1E
	::System::Boolean DGNHLBALHCH; // 0x1F

	::System::Void _ctor(::UnityEngine::RectTransform* NHKEOFJCJNA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BIFIKJMGHOP_BOLKOAABONF__CTOR_OFFSET))(this, NHKEOFJCJNA);
	}

	::System::Void KLLOOFOFLKO(::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BIFIKJMGHOP_BOLKOAABONF_KLLOOFOFLKO_OFFSET))(this, PLNCEOANOJJ);
	}

	::System::Void OAMNJMHPJAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIFIKJMGHOP_BOLKOAABONF_OAMNJMHPJAH_OFFSET))(this);
	}
};
