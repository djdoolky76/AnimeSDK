#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HAEJPHJBOKG;

#define FNKBEOHFGFC_FJAKFJNDKJD_OPAENCOJLCP_OFFSET UNITYSDK_OFFSET(0x17770F60)
#define FNKBEOHFGFC_FJAKFJNDKJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17770F50)

inline static constexpr unsigned int FNKBEOHFGFC_FJAKFJNDKJD_TypeDefinitionIndex = 39612;

class FNKBEOHFGFC_FJAKFJNDKJD : public ::System::Object
{
public:
	::System::Int32 EDLHIBBHHIK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKBEOHFGFC_FJAKFJNDKJD__CTOR_OFFSET))(this);
	}

	::System::Boolean OPAENCOJLCP(::HAEJPHJBOKG* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HAEJPHJBOKG*))((::PBYTE)hIl2Cpp + FNKBEOHFGFC_FJAKFJNDKJD_OPAENCOJLCP_OFFSET))(this, PCFDCCAFEGO);
	}
};
