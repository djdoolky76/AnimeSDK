#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_ACHKOLLIGGP_MGNEFHBJLPF_OFFSET UNITYSDK_OFFSET(0x12F1E410)
#define EJAEHANNAKD_ACHKOLLIGGP__CTOR_OFFSET UNITYSDK_OFFSET(0x12F1B550)

inline static constexpr unsigned int EJAEHANNAKD_ACHKOLLIGGP_TypeDefinitionIndex = 40705;

class EJAEHANNAKD_ACHKOLLIGGP : public ::System::Object
{
public:
	::System::Single MIDONNFIHOK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_ACHKOLLIGGP__CTOR_OFFSET))(this);
	}

	::System::Void MGNEFHBJLPF(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_ACHKOLLIGGP_MGNEFHBJLPF_OFFSET))(this, PHHDCIKMJBO);
	}
};
