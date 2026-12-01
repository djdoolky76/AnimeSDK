#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEFEONAGENL;

#define DBKPJPJLLFG_LMAEIFDNJIL_LJFFLACKBLD_OFFSET UNITYSDK_OFFSET(0x13AD7B50)
#define DBKPJPJLLFG_LMAEIFDNJIL__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD7B40)

inline static constexpr unsigned int DBKPJPJLLFG_LMAEIFDNJIL_TypeDefinitionIndex = 49617;

class DBKPJPJLLFG_LMAEIFDNJIL : public ::System::Object
{
public:
	::System::UInt32 GFPIOIJGFDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKPJPJLLFG_LMAEIFDNJIL__CTOR_OFFSET))(this);
	}

	::System::Boolean LJFFLACKBLD(::LEFEONAGENL* IGLDNEBAFLE)
	{
		return ((::System::Boolean(*)(::PVOID, ::LEFEONAGENL*))((::PBYTE)hIl2Cpp + DBKPJPJLLFG_LMAEIFDNJIL_LJFFLACKBLD_OFFSET))(this, IGLDNEBAFLE);
	}
};
