#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ICMAEGIAABB_EPCBCOIAPCP_ONPBCBHNGEF_OFFSET UNITYSDK_OFFSET(0x166B40B0)
#define ICMAEGIAABB_EPCBCOIAPCP__CTOR_OFFSET UNITYSDK_OFFSET(0x166B40A0)

inline static constexpr unsigned int ICMAEGIAABB_EPCBCOIAPCP_TypeDefinitionIndex = 73727;

class ICMAEGIAABB_EPCBCOIAPCP : public ::System::Object
{
public:
	::System::Int32 KIIBMJHNODP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_EPCBCOIAPCP__CTOR_OFFSET))(this);
	}

	::System::Void ONPBCBHNGEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_EPCBCOIAPCP_ONPBCBHNGEF_OFFSET))(this);
	}
};
