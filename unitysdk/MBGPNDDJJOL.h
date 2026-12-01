#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MBGPNDDJJOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14F422B0)

inline static constexpr unsigned int MBGPNDDJJOL_TypeDefinitionIndex = 93790;

class MBGPNDDJJOL : public ::System::Object
{
public:
	// static const ::System::Int32 KKPGEKOLONC = 0x0; // 0x0
	// static const ::System::Int32 AFGMIJPLEOC = 0x1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBGPNDDJJOL__CTOR_OFFSET))(this);
	}
};
