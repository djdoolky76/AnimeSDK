#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCANMHIBHDC.h"
#include "unitysdk/PDAMHPCFAHO.h"
#include "unitysdk/System/Object.h"

class ACJACBMBPCE;
namespace System { class Action; }

#define NIPOIBNEDNI_BIGCJDFDPEF_OFFSET UNITYSDK_OFFSET(0x161C2520)
#define NIPOIBNEDNI_GFJDJPKBAMB_OFFSET UNITYSDK_OFFSET(0x161C2390)
#define NIPOIBNEDNI_HFGBBOONNKG_OFFSET UNITYSDK_OFFSET(0x161C23E0)
#define NIPOIBNEDNI_INIEKIABMDA_OFFSET UNITYSDK_OFFSET(0x161C2430)
#define NIPOIBNEDNI_MLPPOALJFDA_OFFSET UNITYSDK_OFFSET(0x161C2470)
#define NIPOIBNEDNI_OPKBFFMBNBK_OFFSET UNITYSDK_OFFSET(0x161C2350)
#define NIPOIBNEDNI__CTOR_OFFSET UNITYSDK_OFFSET(0x161C2340)

inline static constexpr unsigned int NIPOIBNEDNI_TypeDefinitionIndex = 54728;

class NIPOIBNEDNI : public ::System::Object
{
public:
	::ACJACBMBPCE* BJCPJAAHKNK; // 0x10
	::System::Action* HGCPNMNLHBM; // 0x18
	::System::Boolean CJGLLMJPMCP; // 0x20

	::System::Void _ctor(::ACJACBMBPCE* CBFNDHBOLAI)
	{
		return ((::System::Void(*)(::PVOID, ::ACJACBMBPCE*))((::PBYTE)hIl2Cpp + NIPOIBNEDNI__CTOR_OFFSET))(this, CBFNDHBOLAI);
	}

	::System::Boolean OPKBFFMBNBK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPOIBNEDNI_OPKBFFMBNBK_OFFSET))(this);
	}

	::CCANMHIBHDC GFJDJPKBAMB()
	{
		return ((::CCANMHIBHDC(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPOIBNEDNI_GFJDJPKBAMB_OFFSET))(this);
	}

	::System::Void HFGBBOONNKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPOIBNEDNI_HFGBBOONNKG_OFFSET))(this);
	}

	::PDAMHPCFAHO INIEKIABMDA()
	{
		return ((::PDAMHPCFAHO(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPOIBNEDNI_INIEKIABMDA_OFFSET))(this);
	}

	::System::Void MLPPOALJFDA(::System::Action* BDHNJEFFDEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NIPOIBNEDNI_MLPPOALJFDA_OFFSET))(this, BDHNJEFFDEG);
	}

	::System::Void BIGCJDFDPEF(::System::Boolean AIGCGLNNINL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIPOIBNEDNI_BIGCJDFDPEF_OFFSET))(this, AIGCGLNNINL);
	}
};
