#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGGPHOLHMBO_BDFIHNNBPCK;

#define HGGPHOLHMBO_JOPMFELBLJJ_IFJJJKFIDPP_OFFSET UNITYSDK_OFFSET(0x18C04100)
#define HGGPHOLHMBO_JOPMFELBLJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18C040F0)

inline static constexpr unsigned int HGGPHOLHMBO_JOPMFELBLJJ_TypeDefinitionIndex = 94174;

class HGGPHOLHMBO_JOPMFELBLJJ : public ::System::Object
{
public:
	::HGGPHOLHMBO_BDFIHNNBPCK* JOKIHLJDNPP; // 0x10
	::System::Int32 CKADCADOEPA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_JOPMFELBLJJ__CTOR_OFFSET))(this);
	}

	::System::Boolean IFJJJKFIDPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_JOPMFELBLJJ_IFJJJKFIDPP_OFFSET))(this);
	}
};
