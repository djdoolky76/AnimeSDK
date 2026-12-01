#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEGECICFEFN_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x19B7E9C0)
#define EEGECICFEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7E9B0)

inline static constexpr unsigned int EEGECICFEFN_TypeDefinitionIndex = 45404;

class EEGECICFEFN : public ::System::Object
{
public:
	::System::Int32 FLPENIHPAMD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGECICFEFN__CTOR_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGECICFEFN_MBBDDIBOEDL_OFFSET))(this);
	}
};
