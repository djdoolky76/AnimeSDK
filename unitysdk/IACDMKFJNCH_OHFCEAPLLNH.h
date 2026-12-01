#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_OHFCEAPLLNH_AHAFKAFIOLL_OFFSET UNITYSDK_OFFSET(0x165812A0)
#define IACDMKFJNCH_OHFCEAPLLNH__CTOR_OFFSET UNITYSDK_OFFSET(0x16581290)

inline static constexpr unsigned int IACDMKFJNCH_OHFCEAPLLNH_TypeDefinitionIndex = 52991;

class IACDMKFJNCH_OHFCEAPLLNH : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_OHFCEAPLLNH__CTOR_OFFSET))(this);
	}

	::System::Void AHAFKAFIOLL(::System::Boolean OJOCBFCCLEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IACDMKFJNCH_OHFCEAPLLNH_AHAFKAFIOLL_OFFSET))(this, OJOCBFCCLEB);
	}
};
