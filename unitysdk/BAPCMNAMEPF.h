#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define BAPCMNAMEPF__CTOR_OFFSET UNITYSDK_OFFSET(0x179E5B40)

inline static constexpr unsigned int BAPCMNAMEPF_TypeDefinitionIndex = 83936;

class BAPCMNAMEPF : public ::System::EventArgs
{
public:
	::System::Int32 GMMFEFMNEMG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPCMNAMEPF__CTOR_OFFSET))(this);
	}
};
