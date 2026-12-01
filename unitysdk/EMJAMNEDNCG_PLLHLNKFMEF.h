#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/System/Object.h"

#define EMJAMNEDNCG_PLLHLNKFMEF_BEDBCBOCALB_OFFSET UNITYSDK_OFFSET(0x161286C0)
#define EMJAMNEDNCG_PLLHLNKFMEF_KPBBEEAEKDH_OFFSET UNITYSDK_OFFSET(0x161282F0)
#define EMJAMNEDNCG_PLLHLNKFMEF__CTOR_OFFSET UNITYSDK_OFFSET(0x161282E0)

inline static constexpr unsigned int EMJAMNEDNCG_PLLHLNKFMEF_TypeDefinitionIndex = 58308;

class EMJAMNEDNCG_PLLHLNKFMEF : public ::System::Object
{
public:
	::PKIBFJGHMOE KKNFDMCOCME; // 0x10
	::PKIBFJGHMOE GOMHCLMKDEF; // 0x20
	::System::Int32 FEDHEBDEOGI; // 0x30
	::System::Byte _padding0[0x4];
	::System::Double HPILIAKKAAI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_PLLHLNKFMEF__CTOR_OFFSET))(this);
	}

	::System::Void KPBBEEAEKDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_PLLHLNKFMEF_KPBBEEAEKDH_OFFSET))(this);
	}

	::System::Void BEDBCBOCALB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_PLLHLNKFMEF_BEDBCBOCALB_OFFSET))(this);
	}
};
