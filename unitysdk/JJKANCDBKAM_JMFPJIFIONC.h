#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;

#define JJKANCDBKAM_JMFPJIFIONC_CNFPGBLJBFD_OFFSET UNITYSDK_OFFSET(0x165CF9E0)
#define JJKANCDBKAM_JMFPJIFIONC__CTOR_OFFSET UNITYSDK_OFFSET(0x165CF9D0)

inline static constexpr unsigned int JJKANCDBKAM_JMFPJIFIONC_TypeDefinitionIndex = 77742;

class JJKANCDBKAM_JMFPJIFIONC : public ::System::Object
{
public:
	::System::Int32 CHFGNCBBFPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_JMFPJIFIONC__CTOR_OFFSET))(this);
	}

	::System::Boolean CNFPGBLJBFD(::AOMANJANOBH* GBHIOJNDKEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOMANJANOBH*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_JMFPJIFIONC_CNFPGBLJBFD_OFFSET))(this, GBHIOJNDKEM);
	}
};
