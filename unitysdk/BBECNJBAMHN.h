#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BBECNJBAMHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1372D750)

inline static constexpr unsigned int BBECNJBAMHN_TypeDefinitionIndex = 65080;

class BBECNJBAMHN : public ::System::Object
{
public:
	::System::Int32 IDAIHJNGDGB; // 0x10
	::System::Int32 HOMFCMOOANB; // 0x14
	::System::Boolean MEHNNCKLLAP; // 0x18
	::System::Boolean PJPOGBBPIGL; // 0x19
	::System::Boolean PGEAFJMEPJK; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBECNJBAMHN__CTOR_OFFSET))(this);
	}
};
