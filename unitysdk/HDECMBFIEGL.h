#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HDECMBFIEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x15C800D0)

inline static constexpr unsigned int HDECMBFIEGL_TypeDefinitionIndex = 94691;

class HDECMBFIEGL : public ::System::Object
{
public:
	::System::Int32 HEKGJFJODIH; // 0x10
	::System::Boolean AOFCLIGBGHP; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDECMBFIEGL__CTOR_OFFSET))(this);
	}
};
