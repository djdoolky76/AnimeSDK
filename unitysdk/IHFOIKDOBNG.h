#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IHFOIKDOBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1560EE50)

inline static constexpr unsigned int IHFOIKDOBNG_TypeDefinitionIndex = 78521;

class IHFOIKDOBNG : public ::System::Object
{
public:
	// static const ::System::Int32 OBGEBONMNJC = 0x1; // 0x0
	// static const ::System::Int32 MNFJHNENGJA = 0x2; // 0x0
	// static const ::System::Int32 OGHJDNOOAJK = 0x3; // 0x0
	// static const ::System::Int32 LCALFBDLPGJ = 0x4; // 0x0
	// static const ::System::Int32 BCMDNFDNADH = 0x5; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFOIKDOBNG__CTOR_OFFSET))(this);
	}
};
