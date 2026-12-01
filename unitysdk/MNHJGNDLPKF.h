#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define MNHJGNDLPKF_CMJBPFCICJO_OFFSET UNITYSDK_OFFSET(0x14F82250)
#define MNHJGNDLPKF_HNLCMAEJBNH_OFFSET UNITYSDK_OFFSET(0x14F821D0)
#define MNHJGNDLPKF_MEIMHAHEHAJ_OFFSET UNITYSDK_OFFSET(0x14F82400)

inline static constexpr unsigned int MNHJGNDLPKF_TypeDefinitionIndex = 67865;

class MNHJGNDLPKF : public ::System::Object
{
public:
	static ::System::Single HNLCMAEJBNH(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single INEFLHAIBOH)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + MNHJGNDLPKF_HNLCMAEJBNH_OFFSET))(KGODOGFKCCK, INEFLHAIBOH);
	}

	static ::System::Single CMJBPFCICJO(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single HNKPIJBBEMN, ::System::Single MGCHIPOCFEC, ::System::Single PLKLDCKINMA, ::System::Int32 MCNEKGJFPEL)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MNHJGNDLPKF_CMJBPFCICJO_OFFSET))(KGODOGFKCCK, HNKPIJBBEMN, MGCHIPOCFEC, PLKLDCKINMA, MCNEKGJFPEL);
	}

	static ::System::Single MEIMHAHEHAJ(::System::Single DGFJNGHKKGJ, ::System::Single BLBCOPPEGPJ)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MNHJGNDLPKF_MEIMHAHEHAJ_OFFSET))(DGFJNGHKKGJ, BLBCOPPEGPJ);
	}
};
