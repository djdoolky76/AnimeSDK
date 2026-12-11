#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A6818EEFC188F9DF;

#define BF313E745589F31C_A749E4B6B137628C_OFFSET UNITYSDK_OFFSET(0x6390560)
#define BF313E745589F31C__CTOR_OFFSET UNITYSDK_OFFSET(0x6390580)

inline static constexpr unsigned int BF313E745589F31C_TypeDefinitionIndex = 29260;

class BF313E745589F31C : public ::System::Object
{
public:
	::A6818EEFC188F9DF* FB94486AF5C0A0BA; // 0x10
	::System::UInt64 F3E12B45CF932216; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF313E745589F31C__CTOR_OFFSET))(this);
	}

	::System::UInt64 A749E4B6B137628C()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BF313E745589F31C_A749E4B6B137628C_OFFSET))(this);
	}
};
