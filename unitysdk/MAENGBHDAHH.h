#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MAENGBHDAHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5AA770)

inline static constexpr unsigned int MAENGBHDAHH_TypeDefinitionIndex = 92693;

class MAENGBHDAHH : public ::System::Object
{
public:
	::System::Int32 LAOAMLFCDJB; // 0x10
	::System::Int32 LFAHEOGKEPD; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAENGBHDAHH__CTOR_OFFSET))(this);
	}
};
