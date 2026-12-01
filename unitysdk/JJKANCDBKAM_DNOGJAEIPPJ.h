#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;

#define JJKANCDBKAM_DNOGJAEIPPJ_AONBPOFMNEE_OFFSET UNITYSDK_OFFSET(0x16B53FD0)
#define JJKANCDBKAM_DNOGJAEIPPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B53FC0)

inline static constexpr unsigned int JJKANCDBKAM_DNOGJAEIPPJ_TypeDefinitionIndex = 77754;

class JJKANCDBKAM_DNOGJAEIPPJ : public ::System::Object
{
public:
	::AOMANJANOBH* NLIGAOIEMNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_DNOGJAEIPPJ__CTOR_OFFSET))(this);
	}

	::System::Boolean AONBPOFMNEE(::AOMANJANOBH* GBHIOJNDKEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOMANJANOBH*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_DNOGJAEIPPJ_AONBPOFMNEE_OFFSET))(this, GBHIOJNDKEM);
	}
};
