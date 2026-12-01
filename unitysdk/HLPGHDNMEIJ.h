#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNNHINKAEPN.h"

namespace UnityEngine { class AnimationCurve; }

#define HLPGHDNMEIJ_CMOKNALFOPI_OFFSET UNITYSDK_OFFSET(0x15BFF5D0)
#define HLPGHDNMEIJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15BFF4D0)
#define HLPGHDNMEIJ_MENNAFHCIJJ_OFFSET UNITYSDK_OFFSET(0x15BFF570)
#define HLPGHDNMEIJ_NDOLMGAGLEK_OFFSET UNITYSDK_OFFSET(0x15BFF470)
#define HLPGHDNMEIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15BFF410)

inline static constexpr unsigned int HLPGHDNMEIJ_TypeDefinitionIndex = 50824;

class HLPGHDNMEIJ : public ::GNNHINKAEPN
{
public:
	::System::Single MFDELLJPFIL; // 0x28
	::System::Single HOCAHADIECI; // 0x2C
	::System::Single BKIKGKLNNNJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPGHDNMEIJ__CTOR_OFFSET))(this);
	}

	::System::Void NDOLMGAGLEK(::System::Single JGBMIIJCEJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HLPGHDNMEIJ_NDOLMGAGLEK_OFFSET))(this, JGBMIIJCEJA);
	}

	::System::Void KBMCCJFGBFI(::System::Single JGBMIIJCEJA, ::System::Single BPBNHFDCDJD, ::System::Single ICKPDFOHHBH, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + HLPGHDNMEIJ_KBMCCJFGBFI_OFFSET))(this, JGBMIIJCEJA, BPBNHFDCDJD, ICKPDFOHHBH, KGODOGFKCCK);
	}

	::System::Void MENNAFHCIJJ(::System::Single BPBNHFDCDJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HLPGHDNMEIJ_MENNAFHCIJJ_OFFSET))(this, BPBNHFDCDJD);
	}

	::System::Single CMOKNALFOPI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HLPGHDNMEIJ_CMOKNALFOPI_OFFSET))(this, JIFKLPMPILA);
	}
};
