#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCJPKJIEDAK.h"
#include "unitysdk/System/Object.h"

#define NDPNAAAAGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1A510)

inline static constexpr unsigned int NDPNAAAAGIK_TypeDefinitionIndex = 71163;

class NDPNAAAAGIK : public ::System::Object
{
public:
	::System::Int32 JBFLNAFMPBL; // 0x10
	::NCJPKJIEDAK BAOFJNDGGCL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPNAAAAGIK__CTOR_OFFSET))(this);
	}
};
