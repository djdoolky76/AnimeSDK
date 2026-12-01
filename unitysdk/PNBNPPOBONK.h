#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCHIIEKEPDG;
class KICNGBEOMDI;

#define PNBNPPOBONK__CTOR_OFFSET UNITYSDK_OFFSET(0x1804CE70)

inline static constexpr unsigned int PNBNPPOBONK_TypeDefinitionIndex = 73588;

class PNBNPPOBONK : public ::System::Object
{
public:
	::KICNGBEOMDI* BBHJOMFNMJI; // 0x10
	::DCHIIEKEPDG* HOGOPBOGBAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBNPPOBONK__CTOR_OFFSET))(this);
	}
};
