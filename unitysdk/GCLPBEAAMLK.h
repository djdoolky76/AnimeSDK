#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OMPBENEGIFP.h"

class GBKNMOMFOCA;

#define GCLPBEAAMLK_AGKGCLPONEB_OFFSET UNITYSDK_OFFSET(0x145D56C0)
#define GCLPBEAAMLK_CDNPDAMFFCO_OFFSET UNITYSDK_OFFSET(0x145D5520)
#define GCLPBEAAMLK_HOJGBHEDCCC_OFFSET UNITYSDK_OFFSET(0x145D5660)
#define GCLPBEAAMLK_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0x145D55F0)
#define GCLPBEAAMLK_LNOJGKFIHKB_OFFSET UNITYSDK_OFFSET(0x145D5880)
#define GCLPBEAAMLK_MDELJLOEOED_OFFSET UNITYSDK_OFFSET(0x145D57A0)
#define GCLPBEAAMLK__CTOR_OFFSET UNITYSDK_OFFSET(0x145D5560)

inline static constexpr unsigned int GCLPBEAAMLK_TypeDefinitionIndex = 89401;

class GCLPBEAAMLK : public ::System::Object
{
public:
	::GBKNMOMFOCA* LOHLOJCJAOH; // 0x10
	::System::Boolean HNPMLMIGEKC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLPBEAAMLK__CTOR_OFFSET))(this);
	}

	::System::Void CDNPDAMFFCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLPBEAAMLK_CDNPDAMFFCO_OFFSET))(this);
	}

	::System::Void JKPCCEBFCAJ(::System::Int32 MOABLFOKIHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCLPBEAAMLK_JKPCCEBFCAJ_OFFSET))(this, MOABLFOKIHB);
	}

	::System::Void HOJGBHEDCCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLPBEAAMLK_HOJGBHEDCCC_OFFSET))(this);
	}

	::System::Void AGKGCLPONEB(::OMPBENEGIFP HEDAHNACCML)
	{
		return ((::System::Void(*)(::PVOID, ::OMPBENEGIFP))((::PBYTE)hIl2Cpp + GCLPBEAAMLK_AGKGCLPONEB_OFFSET))(this, HEDAHNACCML);
	}

	::OMPBENEGIFP MDELJLOEOED(::System::Int32 NPGNMGEEOHC)
	{
		return ((::OMPBENEGIFP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCLPBEAAMLK_MDELJLOEOED_OFFSET))(this, NPGNMGEEOHC);
	}

	::System::Void LNOJGKFIHKB(::System::Int32 NPGNMGEEOHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCLPBEAAMLK_LNOJGKFIHKB_OFFSET))(this, NPGNMGEEOHC);
	}
};
