#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ICMAEGIAABB_BPHFEMHCEBD_EHOINFPNFEJ_OFFSET UNITYSDK_OFFSET(0x18B37E30)
#define ICMAEGIAABB_BPHFEMHCEBD__CTOR_OFFSET UNITYSDK_OFFSET(0x18B37E20)

inline static constexpr unsigned int ICMAEGIAABB_BPHFEMHCEBD_TypeDefinitionIndex = 73732;

class ICMAEGIAABB_BPHFEMHCEBD : public ::System::Object
{
public:
	::System::Int32 CAAHMNOHAPO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_BPHFEMHCEBD__CTOR_OFFSET))(this);
	}

	::System::Void EHOINFPNFEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_BPHFEMHCEBD_EHOINFPNFEJ_OFFSET))(this);
	}
};
