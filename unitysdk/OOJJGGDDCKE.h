#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define OOJJGGDDCKE_CDGEKIPGIKE_OFFSET UNITYSDK_OFFSET(0x116C9B90)
#define OOJJGGDDCKE_EBFAHJDGPBH_OFFSET UNITYSDK_OFFSET(0x116C9ED0)
#define OOJJGGDDCKE_GEOIKEJHAKC_OFFSET UNITYSDK_OFFSET(0x116C9BE0)
#define OOJJGGDDCKE_PAFCEGJBGLN_OFFSET UNITYSDK_OFFSET(0x116C9B30)
#define OOJJGGDDCKE__CTOR_OFFSET UNITYSDK_OFFSET(0x116C9AD0)

inline static constexpr unsigned int OOJJGGDDCKE_TypeDefinitionIndex = 72334;

class OOJJGGDDCKE : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* GDHFBNODLLM; // 0x10
	::System::Action_1<::System::Single>* PNHIKBIDBOD; // 0x18
	::System::Action_1<::System::Single>* BAIFMILJBEG; // 0x20
	::System::Single EPCBPPMKHOM; // 0x28
	::System::Single COHAAOFNOJE; // 0x2C
	::Foundation::Coroutine::CoroutineHandle HGFNENAGDNM; // 0x30
	::System::Single KPOPOIIFKDF; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJJGGDDCKE__CTOR_OFFSET))(this);
	}

	::System::Void PAFCEGJBGLN(::System::Action_1<::System::Single>* BAIFMILJBEG, ::System::Action_1<::System::Single>* PNHIKBIDBOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + OOJJGGDDCKE_PAFCEGJBGLN_OFFSET))(this, BAIFMILJBEG, PNHIKBIDBOD);
	}

	::System::Void CDGEKIPGIKE(::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + OOJJGGDDCKE_CDGEKIPGIKE_OFFSET))(this, KGODOGFKCCK);
	}

	::System::Void GEOIKEJHAKC(::System::UInt32 OJOEFPIEFLM, ::System::UInt32 EJIMBGKAAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + OOJJGGDDCKE_GEOIKEJHAKC_OFFSET))(this, OJOEFPIEFLM, EJIMBGKAAJJ);
	}

	::System::Void EBFAHJDGPBH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OOJJGGDDCKE_EBFAHJDGPBH_OFFSET))(this, HNKPIJBBEMN);
	}
};
