#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PAKIGLJBHDI;

#define OPJCLCJCJIN_LPOBGLPJJDD_OFFSET UNITYSDK_OFFSET(0x17A45930)
#define OPJCLCJCJIN__CTOR_OFFSET UNITYSDK_OFFSET(0x17A45920)

inline static constexpr unsigned int OPJCLCJCJIN_TypeDefinitionIndex = 48376;

class OPJCLCJCJIN : public ::System::Object
{
public:
	::System::UInt32 LPFHIJMBEAB; // 0x10
	::System::UInt32 DKPNLCNOMPH; // 0x14
	::System::UInt32 JPNBBBINJGD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJCLCJCJIN__CTOR_OFFSET))(this);
	}

	::System::Void LPOBGLPJJDD(::PAKIGLJBHDI* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::PAKIGLJBHDI*))((::PBYTE)hIl2Cpp + OPJCLCJCJIN_LPOBGLPJJDD_OFFSET))(this, PHHDCIKMJBO);
	}
};
