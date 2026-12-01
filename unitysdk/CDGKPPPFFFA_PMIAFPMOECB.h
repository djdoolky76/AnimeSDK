#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_PMIAFPMOECB_LOJINMAHFCA_OFFSET UNITYSDK_OFFSET(0x12965CC0)
#define CDGKPPPFFFA_PMIAFPMOECB__CTOR_OFFSET UNITYSDK_OFFSET(0x12955C30)

inline static constexpr unsigned int CDGKPPPFFFA_PMIAFPMOECB_TypeDefinitionIndex = 48993;

class CDGKPPPFFFA_PMIAFPMOECB : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 HPEFDDCFEED; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PMIAFPMOECB__CTOR_OFFSET))(this);
	}

	::System::Void LOJINMAHFCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PMIAFPMOECB_LOJINMAHFCA_OFFSET))(this);
	}
};
