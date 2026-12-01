#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

namespace System { class String; }

#define BOGBAMOPODO_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x181B3FB0)
#define BOGBAMOPODO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x181B3F20)
#define BOGBAMOPODO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x181B3E40)
#define BOGBAMOPODO__CTOR_OFFSET UNITYSDK_OFFSET(0x181B3F10)

inline static constexpr unsigned int BOGBAMOPODO_TypeDefinitionIndex = 84971;

class BOGBAMOPODO : public ::PBGDELEBNGA
{
public:
	::System::String* IMCBOIFGKJG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGBAMOPODO__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGBAMOPODO_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGBAMOPODO_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::BOGBAMOPODO* FMPEKGHEDAM()
	{
		return ((::BOGBAMOPODO*(*)())((::PBYTE)hIl2Cpp + BOGBAMOPODO_FMPEKGHEDAM_OFFSET))();
	}
};
