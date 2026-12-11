#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ADC18E1214216DF2__CTOR_OFFSET UNITYSDK_OFFSET(0xCDFD540)

inline static constexpr unsigned int ADC18E1214216DF2_TypeDefinitionIndex = 16375;

class ADC18E1214216DF2 : public ::System::Object
{
public:
	// static const ::System::UInt32 AC7D297DD97798B4 = 0xAD4A6218; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC18E1214216DF2__CTOR_OFFSET))(this);
	}
};
