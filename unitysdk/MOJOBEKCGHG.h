#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOJOBEKCGHG__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7D30)

inline static constexpr unsigned int MOJOBEKCGHG_TypeDefinitionIndex = 50738;

class MOJOBEKCGHG : public ::System::Object
{
public:
	// static const ::System::Int32 JOGLMGCFBJI = 0x1; // 0x0
	// static const ::System::Int32 IONPJLOFDNK = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJOBEKCGHG__CTOR_OFFSET))(this);
	}
};
