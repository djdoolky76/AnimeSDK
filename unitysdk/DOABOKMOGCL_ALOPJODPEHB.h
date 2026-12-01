#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DOABOKMOGCL_LMOFGINEFHG;

#define DOABOKMOGCL_ALOPJODPEHB_FCJHBJEJILD_OFFSET UNITYSDK_OFFSET(0x15BD42B0)
#define DOABOKMOGCL_ALOPJODPEHB_KOIILHNKHEP_OFFSET UNITYSDK_OFFSET(0x15BD4250)
#define DOABOKMOGCL_ALOPJODPEHB_PCEFGBFKMMM_OFFSET UNITYSDK_OFFSET(0x15BD4280)
#define DOABOKMOGCL_ALOPJODPEHB__CTOR_OFFSET UNITYSDK_OFFSET(0x15BD4240)

inline static constexpr unsigned int DOABOKMOGCL_ALOPJODPEHB_TypeDefinitionIndex = 71067;

class DOABOKMOGCL_ALOPJODPEHB : public ::System::Object
{
public:
	::MoleMole::EntityHandle JLHGIJALIAD; // 0x10
	::DOABOKMOGCL_LMOFGINEFHG* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOABOKMOGCL_ALOPJODPEHB__CTOR_OFFSET))(this);
	}

	::System::Void KOIILHNKHEP(::System::Int32 FNAFPLLBPPB, ::UnityEngine::AnimatorStateInfo FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimatorStateInfo))((::PBYTE)hIl2Cpp + DOABOKMOGCL_ALOPJODPEHB_KOIILHNKHEP_OFFSET))(this, FNAFPLLBPPB, FCHGCOHPANN);
	}

	::System::Void PCEFGBFKMMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOABOKMOGCL_ALOPJODPEHB_PCEFGBFKMMM_OFFSET))(this);
	}

	::System::Void FCJHBJEJILD(::UnityEngine::AnimatorStateInfo KNIJMGMHKNA, ::UnityEngine::AnimatorStateInfo GPMPDIGCOMM, ::System::Int32 JBBBJHEDGJC, ::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + DOABOKMOGCL_ALOPJODPEHB_FCJHBJEJILD_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, JBBBJHEDGJC, JDJHONKJOHM);
	}
};
