#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CJKMNBEOCMO__CTOR_OFFSET UNITYSDK_OFFSET(0x191A83D0)

inline static constexpr unsigned int CJKMNBEOCMO_TypeDefinitionIndex = 91609;

class CJKMNBEOCMO : public ::System::Object
{
public:
	::System::Int32 LABNBEHAOPB; // 0x10
	::System::Int32 EOBIJAGLMBA; // 0x14
	::System::Int32 JBPDCNJHHIH; // 0x18
	::System::Int32 HLCAAAICMGI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKMNBEOCMO__CTOR_OFFSET))(this);
	}
};
