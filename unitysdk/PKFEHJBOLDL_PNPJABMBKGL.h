#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKFEHJBOLDL;

#define PKFEHJBOLDL_PNPJABMBKGL_ICNDJEILLIE_OFFSET UNITYSDK_OFFSET(0x153B1D50)
#define PKFEHJBOLDL_PNPJABMBKGL__CTOR_OFFSET UNITYSDK_OFFSET(0x153B1D40)

inline static constexpr unsigned int PKFEHJBOLDL_PNPJABMBKGL_TypeDefinitionIndex = 50646;

class PKFEHJBOLDL_PNPJABMBKGL : public ::System::Object
{
public:
	::PKFEHJBOLDL* FNBOEMNMCMG; // 0x10
	::System::Boolean AEKDILOJPDF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKFEHJBOLDL_PNPJABMBKGL__CTOR_OFFSET))(this);
	}

	::System::Void ICNDJEILLIE(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKFEHJBOLDL_PNPJABMBKGL_ICNDJEILLIE_OFFSET))(this, GDNNCNNHOIB);
	}
};
