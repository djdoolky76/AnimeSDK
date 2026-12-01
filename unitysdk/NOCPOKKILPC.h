#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOCPOKKILPC__CTOR_OFFSET UNITYSDK_OFFSET(0x11F45620)

inline static constexpr unsigned int NOCPOKKILPC_TypeDefinitionIndex = 83989;

class NOCPOKKILPC : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* GNGHPENCLDH; // 0x10
	::System::Int32 EDLHIBBHHIK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCPOKKILPC__CTOR_OFFSET))(this);
	}
};
