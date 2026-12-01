#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HFMCADBMCCP__CTOR_OFFSET UNITYSDK_OFFSET(0x178B5B10)

inline static constexpr unsigned int HFMCADBMCCP_TypeDefinitionIndex = 96062;

class HFMCADBMCCP : public ::System::Object
{
public:
	::System::Int32 OOBIDKOBEBE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMCADBMCCP__CTOR_OFFSET))(this);
	}
};
