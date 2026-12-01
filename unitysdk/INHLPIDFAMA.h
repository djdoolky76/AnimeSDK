#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNNHINKAEPN.h"

namespace UnityEngine { class AnimationCurve; }

#define INHLPIDFAMA_CMOKNALFOPI_OFFSET UNITYSDK_OFFSET(0x166FFC00)
#define INHLPIDFAMA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x166FFB60)
#define INHLPIDFAMA_MENNAFHCIJJ_OFFSET UNITYSDK_OFFSET(0x166FFD20)
#define INHLPIDFAMA_MJNDEADLBEJ_OFFSET UNITYSDK_OFFSET(0x166FFA10)
#define INHLPIDFAMA_NMOENFDCIJP_OFFSET UNITYSDK_OFFSET(0x166FFD80)
#define INHLPIDFAMA__CTOR_OFFSET UNITYSDK_OFFSET(0x166FF9B0)

inline static constexpr unsigned int INHLPIDFAMA_TypeDefinitionIndex = 40233;

class INHLPIDFAMA : public ::GNNHINKAEPN
{
public:
	::System::Single BKIKGKLNNNJ; // 0x28
	::System::Single MFDELLJPFIL; // 0x2C
	::System::Single HOCAHADIECI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INHLPIDFAMA__CTOR_OFFSET))(this);
	}

	::System::Single MJNDEADLBEJ(::System::Single JGBMIIJCEJA, ::System::Single BPBNHFDCDJD, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single ICKPDFOHHBH, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + INHLPIDFAMA_MJNDEADLBEJ_OFFSET))(this, JGBMIIJCEJA, BPBNHFDCDJD, KGODOGFKCCK, ICKPDFOHHBH, JIFKLPMPILA);
	}

	::System::Void KBMCCJFGBFI(::System::Single JGBMIIJCEJA, ::System::Single BPBNHFDCDJD, ::System::Single ICKPDFOHHBH, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + INHLPIDFAMA_KBMCCJFGBFI_OFFSET))(this, JGBMIIJCEJA, BPBNHFDCDJD, ICKPDFOHHBH, KGODOGFKCCK);
	}

	::System::Single CMOKNALFOPI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INHLPIDFAMA_CMOKNALFOPI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MENNAFHCIJJ(::System::Single BPBNHFDCDJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INHLPIDFAMA_MENNAFHCIJJ_OFFSET))(this, BPBNHFDCDJD);
	}

	::System::Void NMOENFDCIJP(::System::Single JGBMIIJCEJA, ::System::Single BPBNHFDCDJD, ::System::Single ICKPDFOHHBH, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + INHLPIDFAMA_NMOENFDCIJP_OFFSET))(this, JGBMIIJCEJA, BPBNHFDCDJD, ICKPDFOHHBH, KGODOGFKCCK);
	}
};
