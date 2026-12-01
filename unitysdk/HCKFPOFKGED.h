#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HCKFPOFKGED__CTOR_OFFSET UNITYSDK_OFFSET(0x11740420)

inline static constexpr unsigned int HCKFPOFKGED_TypeDefinitionIndex = 64876;

class HCKFPOFKGED : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKFPOFKGED__CTOR_OFFSET))(this);
	}
};
