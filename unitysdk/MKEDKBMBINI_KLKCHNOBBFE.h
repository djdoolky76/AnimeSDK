#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMDNGAJGPKB;

#define MKEDKBMBINI_KLKCHNOBBFE_BBNGEDDCHMB_OFFSET UNITYSDK_OFFSET(0x15EBB560)
#define MKEDKBMBINI_KLKCHNOBBFE__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBB550)

inline static constexpr unsigned int MKEDKBMBINI_KLKCHNOBBFE_TypeDefinitionIndex = 54295;

class MKEDKBMBINI_KLKCHNOBBFE : public ::System::Object
{
public:
	::System::UInt32 GDLIPEOCIMA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEDKBMBINI_KLKCHNOBBFE__CTOR_OFFSET))(this);
	}

	::System::Boolean BBNGEDDCHMB(::EMDNGAJGPKB* FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EMDNGAJGPKB*))((::PBYTE)hIl2Cpp + MKEDKBMBINI_KLKCHNOBBFE_BBNGEDDCHMB_OFFSET))(this, FNAFPLLBPPB);
	}
};
