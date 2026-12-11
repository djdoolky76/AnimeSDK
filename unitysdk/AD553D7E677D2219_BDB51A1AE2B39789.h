#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class AD553D7E677D2219;

#define AD553D7E677D2219_BDB51A1AE2B39789_FFC67DF20CA376C8_OFFSET UNITYSDK_OFFSET(0xCD929F0)
#define AD553D7E677D2219_BDB51A1AE2B39789__CTOR_OFFSET UNITYSDK_OFFSET(0xCD8CA20)

inline static constexpr unsigned int AD553D7E677D2219_BDB51A1AE2B39789_TypeDefinitionIndex = 16217;

class AD553D7E677D2219_BDB51A1AE2B39789 : public ::System::Object
{
public:
	::AD553D7E677D2219* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_BDB51A1AE2B39789__CTOR_OFFSET))(this);
	}

	::System::Void FFC67DF20CA376C8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD553D7E677D2219_BDB51A1AE2B39789_FFC67DF20CA376C8_OFFSET))(this);
	}
};
