#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IPHHMCLPICL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB50490)

inline static constexpr unsigned int IPHHMCLPICL_TypeDefinitionIndex = 41840;

class IPHHMCLPICL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHHMCLPICL__CTOR_OFFSET))(this);
	}
};
