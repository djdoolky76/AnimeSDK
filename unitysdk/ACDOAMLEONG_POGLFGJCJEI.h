#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class MBBOJALGOFF;

#define ACDOAMLEONG_POGLFGJCJEI_OEPGDNKJICI_OFFSET UNITYSDK_OFFSET(0x14693570)
#define ACDOAMLEONG_POGLFGJCJEI__CTOR_OFFSET UNITYSDK_OFFSET(0x14693560)

inline static constexpr unsigned int ACDOAMLEONG_POGLFGJCJEI_TypeDefinitionIndex = 83717;

class ACDOAMLEONG_POGLFGJCJEI : public ::System::Object
{
public:
	::MBBOJALGOFF* DAOBBENDDIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDOAMLEONG_POGLFGJCJEI__CTOR_OFFSET))(this);
	}

	::System::Int32 OEPGDNKJICI(::System::ValueTuple_2<::System::Int32, ::System::Int32> PCFDCCAFEGO, ::System::ValueTuple_2<::System::Int32, ::System::Int32> MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + ACDOAMLEONG_POGLFGJCJEI_OEPGDNKJICI_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
