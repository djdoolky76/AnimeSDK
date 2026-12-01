#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_CNPJIGGKOJH;
class FNCAJPKKGHO;

#define FLIAIFKGEGI_LHNHNDLFLCE_MJNPICFDJDK_OFFSET UNITYSDK_OFFSET(0x184F48A0)
#define FLIAIFKGEGI_LHNHNDLFLCE__CTOR_OFFSET UNITYSDK_OFFSET(0x184F4890)

inline static constexpr unsigned int FLIAIFKGEGI_LHNHNDLFLCE_TypeDefinitionIndex = 89696;

class FLIAIFKGEGI_LHNHNDLFLCE : public ::System::Object
{
public:
	::FNCAJPKKGHO* MOIMEAFDJHG; // 0x10
	::FLIAIFKGEGI_CNPJIGGKOJH* FKJKLFMLNDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_LHNHNDLFLCE__CTOR_OFFSET))(this);
	}

	::System::Void MJNPICFDJDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_LHNHNDLFLCE_MJNPICFDJDK_OFFSET))(this);
	}
};
