#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DNDKMNKMPOG__CTOR_OFFSET UNITYSDK_OFFSET(0x15BD3330)

inline static constexpr unsigned int DNDKMNKMPOG_TypeDefinitionIndex = 73634;

class DNDKMNKMPOG : public ::System::Object
{
public:
	// static const ::System::Int32 DLODIFEAJGH = 0x1; // 0x0
	// static const ::System::Int32 FEAPHHMBMBL = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDKMNKMPOG__CTOR_OFFSET))(this);
	}
};
