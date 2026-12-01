#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EMBCCJABMBE_PJNMFEEGLDA_MMEOMCBLGLD_OFFSET UNITYSDK_OFFSET(0x173101D0)
#define EMBCCJABMBE_PJNMFEEGLDA__CTOR_OFFSET UNITYSDK_OFFSET(0x173101C0)

inline static constexpr unsigned int EMBCCJABMBE_PJNMFEEGLDA_TypeDefinitionIndex = 91361;

class EMBCCJABMBE_PJNMFEEGLDA : public ::System::Object
{
public:
	::System::Int32 FOLMGDNIBDO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_PJNMFEEGLDA__CTOR_OFFSET))(this);
	}

	::System::Int32 MMEOMCBLGLD(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EMBCCJABMBE_PJNMFEEGLDA_MMEOMCBLGLD_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
