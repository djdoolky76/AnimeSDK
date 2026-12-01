#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOPFOPPCGAO__CTOR_OFFSET UNITYSDK_OFFSET(0x17930020)

inline static constexpr unsigned int JOPFOPPCGAO_TypeDefinitionIndex = 41479;

class JOPFOPPCGAO : public ::System::Object
{
public:
	::System::UInt32 IDAIHJNGDGB; // 0x10
	::System::UInt32 GFLEHPAKOLH; // 0x14
	::System::UInt32 AFOFPABIDKL; // 0x18
	::System::UInt32 CLJHONNNJDJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPFOPPCGAO__CTOR_OFFSET))(this);
	}
};
