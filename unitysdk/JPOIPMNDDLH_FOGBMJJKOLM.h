#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JPOIPMNDDLH_LBHGMNMKCCL;

#define JPOIPMNDDLH_FOGBMJJKOLM_KFBEGENHDHD_OFFSET UNITYSDK_OFFSET(0x1C3F9360)
#define JPOIPMNDDLH_FOGBMJJKOLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3F9350)

inline static constexpr unsigned int JPOIPMNDDLH_FOGBMJJKOLM_TypeDefinitionIndex = 46870;

class JPOIPMNDDLH_FOGBMJJKOLM : public ::System::Object
{
public:
	::JPOIPMNDDLH_LBHGMNMKCCL* JOKIHLJDNPP; // 0x10
	::System::Int32 FAGHNMMDFOG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_FOGBMJJKOLM__CTOR_OFFSET))(this);
	}

	::System::Void KFBEGENHDHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_FOGBMJJKOLM_KFBEGENHDHD_OFFSET))(this);
	}
};
