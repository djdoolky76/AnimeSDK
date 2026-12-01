#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBBCIOKJBGB;

#define KBNMCFKPPDC_HOFKOBNKCKH_OFFSET UNITYSDK_OFFSET(0x18124390)
#define KBNMCFKPPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x18124340)

inline static constexpr unsigned int KBNMCFKPPDC_TypeDefinitionIndex = 89862;

class KBNMCFKPPDC : public ::System::Object
{
public:
	::HBBCIOKJBGB* IINGKGNHFFP; // 0x10

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBNMCFKPPDC__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::HBBCIOKJBGB* HOFKOBNKCKH()
	{
		return ((::HBBCIOKJBGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNMCFKPPDC_HOFKOBNKCKH_OFFSET))(this);
	}
};
