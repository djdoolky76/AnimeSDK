#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

#define MJJIADCOAFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA02010)

inline static constexpr unsigned int MJJIADCOAFN_TypeDefinitionIndex = 15278;

class MJJIADCOAFN : public ::System::Object
{
public:
	::System::DateTime IJCJNAFIPGJ; // 0x10
	::System::DateTime HMBCOFLAEPE; // 0x18
	::System::Int32 CPHJOACCOKO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJIADCOAFN__CTOR_OFFSET))(this);
	}
};
