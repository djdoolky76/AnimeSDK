#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
class DJIBBKGJAGB;
class LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD;
class LJNDAKGPLGB_NPCKNEBFIDC;

#define LJNDAKGPLGB_LGAPPOODBIF_FIIDHEBGIMD_OFFSET UNITYSDK_OFFSET(0x15A22B60)
#define LJNDAKGPLGB_LGAPPOODBIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15A22B50)

inline static constexpr unsigned int LJNDAKGPLGB_LGAPPOODBIF_TypeDefinitionIndex = 75823;

class LJNDAKGPLGB_LGAPPOODBIF : public ::System::Object
{
public:
	::LJNDAKGPLGB_NPCKNEBFIDC* JOKIHLJDNPP; // 0x10
	::DJIBBKGJAGB* IAAJHCJAHAB; // 0x18
	::LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD* CODHJABJIKF; // 0x20
	::CJLGAHPBMNL* DELMLNLEEFC; // 0x28
	::System::Boolean OMFNLIPGANP; // 0x30
	::System::Byte _padding0[0x3];
	::System::Single CLPLAPGIJFC; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LGAPPOODBIF__CTOR_OFFSET))(this);
	}

	::System::Void FIIDHEBGIMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_LGAPPOODBIF_FIIDHEBGIMD_OFFSET))(this);
	}
};
