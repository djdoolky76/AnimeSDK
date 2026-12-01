#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHKAKHCIPKA.h"

class DCHIIEKEPDG;
class MPOFPIMAKNF;

#define PJJPHPMHAAH_GOHDEFBLIPE_OFFSET UNITYSDK_OFFSET(0x1CF285F0)
#define PJJPHPMHAAH_KAABGGMJNLK_OFFSET UNITYSDK_OFFSET(0x1CF27FB0)
#define PJJPHPMHAAH_NIHKFOJMBOP_OFFSET UNITYSDK_OFFSET(0x1CF28030)
#define PJJPHPMHAAH_PFDFMJGJCHK_OFFSET UNITYSDK_OFFSET(0x1CF28E50)
#define PJJPHPMHAAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF27F90)

inline static constexpr unsigned int PJJPHPMHAAH_TypeDefinitionIndex = 75068;

class PJJPHPMHAAH : public ::EHKAKHCIPKA
{
public:
	::DCHIIEKEPDG* JPDCICLGLMP; // 0x78

	::System::Void _ctor(::MPOFPIMAKNF* MNKGKEHGOEN)
	{
		return ((::System::Void(*)(::PVOID, ::MPOFPIMAKNF*))((::PBYTE)hIl2Cpp + PJJPHPMHAAH__CTOR_OFFSET))(this, MNKGKEHGOEN);
	}

	::System::Void KAABGGMJNLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPHPMHAAH_KAABGGMJNLK_OFFSET))(this);
	}

	::System::Void NIHKFOJMBOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPHPMHAAH_NIHKFOJMBOP_OFFSET))(this);
	}

	::System::Void GOHDEFBLIPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPHPMHAAH_GOHDEFBLIPE_OFFSET))(this);
	}

	::System::Void PFDFMJGJCHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPHPMHAAH_PFDFMJGJCHK_OFFSET))(this);
	}
};
