#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class EMBCCJABMBE;
class OFIKNGFFHBL;

#define EMBCCJABMBE_BOKCBFEAHOE_DAOKFMLGKAH_OFFSET UNITYSDK_OFFSET(0x1446AEB0)
#define EMBCCJABMBE_BOKCBFEAHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1446AEA0)

inline static constexpr unsigned int EMBCCJABMBE_BOKCBFEAHOE_TypeDefinitionIndex = 91364;

class EMBCCJABMBE_BOKCBFEAHOE : public ::System::Object
{
public:
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x10
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_BOKCBFEAHOE__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> DAOKFMLGKAH(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_BOKCBFEAHOE_DAOKFMLGKAH_OFFSET))(this, LIAKPCCGNHN);
	}
};
