#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CreatureTankCfg;

#define EEF14FC73ADB53D0_B0028BC704749A8C_OFFSET UNITYSDK_OFFSET(0x8D6AE10)
#define EEF14FC73ADB53D0_EB8C2E51F1C999E7_OFFSET UNITYSDK_OFFSET(0x8D6AEB0)
#define EEF14FC73ADB53D0_EC2E7B1572AC7577_OFFSET UNITYSDK_OFFSET(0x8D6AD60)
#define EEF14FC73ADB53D0_FAC9319C0579D132_OFFSET UNITYSDK_OFFSET(0x8D6AA40)
#define EEF14FC73ADB53D0__CTOR_OFFSET UNITYSDK_OFFSET(0x8D6AE00)

inline static constexpr unsigned int EEF14FC73ADB53D0_TypeDefinitionIndex = 21193;

class EEF14FC73ADB53D0 : public ::System::Object
{
public:
	::CreatureTankCfg* E20939B87D0EAEBB; // 0x10
	::System::UInt64 FC2196591A0084D0; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEF14FC73ADB53D0__CTOR_OFFSET))(this);
	}

	::System::Void FAC9319C0579D132(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EEF14FC73ADB53D0_FAC9319C0579D132_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void B0028BC704749A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEF14FC73ADB53D0_B0028BC704749A8C_OFFSET))(this);
	}

	::System::UInt64 EC2E7B1572AC7577()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EEF14FC73ADB53D0_EC2E7B1572AC7577_OFFSET))(this);
	}

	::CreatureTankCfg* EB8C2E51F1C999E7()
	{
		return ((::CreatureTankCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEF14FC73ADB53D0_EB8C2E51F1C999E7_OFFSET))(this);
	}
};
