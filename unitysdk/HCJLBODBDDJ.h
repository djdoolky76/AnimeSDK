#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNLIKOENJOF.h"
#include "unitysdk/System/Object.h"

#define HCJLBODBDDJ_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x16870620)
#define HCJLBODBDDJ_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x16870660)
#define HCJLBODBDDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168706D0)

inline static constexpr unsigned int HCJLBODBDDJ_TypeDefinitionIndex = 83450;

class HCJLBODBDDJ : public ::System::Object
{
public:
	::System::Int32 EIHLHAHOKEK; // 0x10
	::BNLIKOENJOF CINOKGCNFLK; // 0x14
	::System::Boolean CCKLGGJBOBJ; // 0x18
	::System::Boolean NEEPDNJDOEE; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJLBODBDDJ__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJLBODBDDJ_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJLBODBDDJ_IJLDHJNLHLO_OFFSET))(this);
	}
};
