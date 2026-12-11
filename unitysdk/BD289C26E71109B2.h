#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::AI { class ConfigNPCState; }

#define BD289C26E71109B2_A6A8E94EDAF264A7_OFFSET UNITYSDK_OFFSET(0xCA4C1A0)
#define BD289C26E71109B2__CTOR_OFFSET UNITYSDK_OFFSET(0xCA4C190)

inline static constexpr unsigned int BD289C26E71109B2_TypeDefinitionIndex = 1479;

class BD289C26E71109B2 : public ::System::Object
{
public:
	::Il2CppArray<::miHoYo::HYG::AI::ConfigNPCState*>* BCC9561E2DDC0D08; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD289C26E71109B2__CTOR_OFFSET))(this);
	}

	::System::UInt32 A6A8E94EDAF264A7()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BD289C26E71109B2_A6A8E94EDAF264A7_OFFSET))(this);
	}
};
