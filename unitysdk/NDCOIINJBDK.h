#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NDCOIINJBDK__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE33F0)

inline static constexpr unsigned int NDCOIINJBDK_TypeDefinitionIndex = 66292;

class NDCOIINJBDK : public ::System::Object
{
public:
	::System::String* MLMLDHCDIJM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCOIINJBDK__CTOR_OFFSET))(this);
	}
};
