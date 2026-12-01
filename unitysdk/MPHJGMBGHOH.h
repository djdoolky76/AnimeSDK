#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MPHJGMBGHOH__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED70F0)

inline static constexpr unsigned int MPHJGMBGHOH_TypeDefinitionIndex = 58724;

class MPHJGMBGHOH : public ::System::Object
{
public:
	::System::Int32 DACPIIIIODL; // 0x10
	::System::Int32 FBHGOJJBKIP; // 0x14
	::System::Int32 KAMBADEKPDD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHJGMBGHOH__CTOR_OFFSET))(this);
	}
};
