#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NFMFKJIEIGB__CTOR_OFFSET UNITYSDK_OFFSET(0x20AEC160)

inline static constexpr unsigned int NFMFKJIEIGB_TypeDefinitionIndex = 29680;

class NFMFKJIEIGB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMFKJIEIGB__CTOR_OFFSET))(this);
	}
};
