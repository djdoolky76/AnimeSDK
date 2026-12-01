#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BONLOOIAIFP.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class NOJNDCJDDFO_EGDNJGIGKCD;

#define NOJNDCJDDFO_DGACMGCGKID_LJIELFIMBNP_OFFSET UNITYSDK_OFFSET(0x12026770)
#define NOJNDCJDDFO_DGACMGCGKID__CTOR_OFFSET UNITYSDK_OFFSET(0x12026760)

inline static constexpr unsigned int NOJNDCJDDFO_DGACMGCGKID_TypeDefinitionIndex = 66963;

class NOJNDCJDDFO_DGACMGCGKID : public ::System::Object
{
public:
	::EFMNFHEMMBN FBDPDDBGNHP; // 0x10
	::BONLOOIAIFP KCGCBEHKCLF; // 0x38
	::NOJNDCJDDFO_EGDNJGIGKCD* JOKIHLJDNPP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJNDCJDDFO_DGACMGCGKID__CTOR_OFFSET))(this);
	}

	::System::Void LJIELFIMBNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJNDCJDDFO_DGACMGCGKID_LJIELFIMBNP_OFFSET))(this);
	}
};
