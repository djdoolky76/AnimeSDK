#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMEAHIKAPNH;
class ENLEFOPHLHG;

#define HOFPBEJOOGB_CNBMIPNIMBG_OFFSET UNITYSDK_OFFSET(0x130700C0)
#define HOFPBEJOOGB_FKELPJJFOIB_OFFSET UNITYSDK_OFFSET(0x1306FE40)
#define HOFPBEJOOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1306FD20)

inline static constexpr unsigned int HOFPBEJOOGB_TypeDefinitionIndex = 64691;

class HOFPBEJOOGB : public ::System::Object
{
public:
	::AMEAHIKAPNH* GAGEPGHNADA; // 0x10
	::ENLEFOPHLHG* JHMMEENBHNK; // 0x18
	::System::Int32 CAEGGKEGKFE; // 0x20

	::System::Void _ctor(::AMEAHIKAPNH* PGKFBAHPJGK)
	{
		return ((::System::Void(*)(::PVOID, ::AMEAHIKAPNH*))((::PBYTE)hIl2Cpp + HOFPBEJOOGB__CTOR_OFFSET))(this, PGKFBAHPJGK);
	}

	::System::Void CNBMIPNIMBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFPBEJOOGB_CNBMIPNIMBG_OFFSET))(this);
	}

	::System::Void FKELPJJFOIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFPBEJOOGB_FKELPJJFOIB_OFFSET))(this);
	}
};
