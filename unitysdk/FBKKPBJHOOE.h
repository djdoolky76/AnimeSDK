#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HIGMILLCFKF;
namespace System { class String; }

#define FBKKPBJHOOE_BNLALKLCLIM_OFFSET UNITYSDK_OFFSET(0x1714E590)
#define FBKKPBJHOOE_CHIILOADIMA_OFFSET UNITYSDK_OFFSET(0x1714EB40)
#define FBKKPBJHOOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1714E580)

inline static constexpr unsigned int FBKKPBJHOOE_TypeDefinitionIndex = 55154;

class FBKKPBJHOOE : public ::System::Object
{
public:
	::HIGMILLCFKF* BABNIKIAOHL; // 0x10
	::System::String* NHKEOFJCJNA; // 0x18
	::System::Boolean LJCMNCLDIBP; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 DFIICEFONJO; // 0x24
	::System::Int32 GPABGLFFGFD; // 0x28
	::System::Int32 ANPKCMOAAFH; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKKPBJHOOE__CTOR_OFFSET))(this);
	}

	::System::Int32 BNLALKLCLIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKKPBJHOOE_BNLALKLCLIM_OFFSET))(this);
	}

	::System::Int32 CHIILOADIMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKKPBJHOOE_CHIILOADIMA_OFFSET))(this);
	}
};
