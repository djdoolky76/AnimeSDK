#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class KBMFMNFMLGB;
namespace System { class String; }
namespace UnityEngine { class MonoBehaviour; }
template <typename T> class GANPOKIFOBM_1;

#define KBMFMNFMLGB_JOONCIIDDNM_FKNCDBEKBAC_OFFSET UNITYSDK_OFFSET(0x182AC670)
#define KBMFMNFMLGB_JOONCIIDDNM_OEBMLKKDHNC_OFFSET UNITYSDK_OFFSET(0x182AC910)
#define KBMFMNFMLGB_JOONCIIDDNM__CTOR_OFFSET UNITYSDK_OFFSET(0x182AC660)

inline static constexpr unsigned int KBMFMNFMLGB_JOONCIIDDNM_TypeDefinitionIndex = 71103;

class KBMFMNFMLGB_JOONCIIDDNM : public ::System::Object
{
public:
	::System::String* GJAIDBBKNBF; // 0x10
	::GANPOKIFOBM_1<::System::Boolean>* MHHECCPBKIE; // 0x18
	::UnityEngine::MonoBehaviour* HNKPIJBBEMN; // 0x20
	::KBMFMNFMLGB* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMFMNFMLGB_JOONCIIDDNM__CTOR_OFFSET))(this);
	}

	::System::Boolean FKNCDBEKBAC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMFMNFMLGB_JOONCIIDDNM_FKNCDBEKBAC_OFFSET))(this);
	}

	::System::Void OEBMLKKDHNC(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + KBMFMNFMLGB_JOONCIIDDNM_OEBMLKKDHNC_OFFSET))(this, JKPKOLGAMFD);
	}
};
