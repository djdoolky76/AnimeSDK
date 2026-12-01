#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKODIPIGDGD.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AJFLKNNKNLK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18D92950)
#define AJFLKNNKNLK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18D92A80)
#define AJFLKNNKNLK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18D929E0)
#define AJFLKNNKNLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D928D0)
#define AJFLKNNKNLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18D92940)

inline static constexpr unsigned int AJFLKNNKNLK_TypeDefinitionIndex = 65278;

class AJFLKNNKNLK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x106; // 0x0
	::DKODIPIGDGD OHIEBLBPNMM; // 0x20
	::DKODIPIGDGD HBJLOELCJFI; // 0x24
	::System::UInt32 DPONOFIHHJC; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJFLKNNKNLK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFLKNNKNLK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFLKNNKNLK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 KLHDODDMPEF, ::DKODIPIGDGD GNJNLIIILGF, ::DKODIPIGDGD EGBGDENPMCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DKODIPIGDGD, ::DKODIPIGDGD))((::PBYTE)hIl2Cpp + AJFLKNNKNLK_PJPMNEMEHCJ_OFFSET))(this, KLHDODDMPEF, GNJNLIIILGF, EGBGDENPMCI);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFLKNNKNLK_KNGGFBIANFE_OFFSET))(this);
	}
};
