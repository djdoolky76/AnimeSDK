#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHPPMCKJKME__CTOR_OFFSET UNITYSDK_OFFSET(0x14717F50)

inline static constexpr unsigned int JHPPMCKJKME_TypeDefinitionIndex = 53287;

class JHPPMCKJKME : public ::System::Object
{
public:
	::System::Boolean HOGBGHHADNN; // 0x10
	::System::Boolean FFHIOFHFPIJ; // 0x11
	::System::Byte _padding0[0x2];
	::System::UInt32 LGFPPJHNMEH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPPMCKJKME__CTOR_OFFSET))(this);
	}
};
