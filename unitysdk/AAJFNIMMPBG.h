#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"

namespace System { class Action; }

#define AAJFNIMMPBG_DBPPCJOBFKC_OFFSET UNITYSDK_OFFSET(0x18D75430)
#define AAJFNIMMPBG_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x18D75310)
#define AAJFNIMMPBG_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x18D753C0)
#define AAJFNIMMPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x18D75200)

inline static constexpr unsigned int AAJFNIMMPBG_TypeDefinitionIndex = 48370;

class AAJFNIMMPBG : public ::ENGIHJAPLFE
{
public:
	::System::Action* POGNEOKMPNB; // 0x40
	::System::Single ODLKHDOCOJL; // 0x48
	::System::Single LBANPFIJCGF; // 0x4C
	::System::Single MLBFEDGPMDN; // 0x50

	::System::Void _ctor(::System::Single GFKAOGMPPIH, ::System::Single ENJHBEBJLJL, ::System::Action* EDKAABDBFPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + AAJFNIMMPBG__CTOR_OFFSET))(this, GFKAOGMPPIH, ENJHBEBJLJL, EDKAABDBFPM);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AAJFNIMMPBG_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJFNIMMPBG_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void DBPPCJOBFKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJFNIMMPBG_DBPPCJOBFKC_OFFSET))(this);
	}
};
