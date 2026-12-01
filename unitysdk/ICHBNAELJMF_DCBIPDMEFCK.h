#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICHBNAELJMF;

#define ICHBNAELJMF_DCBIPDMEFCK_ALDFGANABJF_OFFSET UNITYSDK_OFFSET(0x178EF8F0)
#define ICHBNAELJMF_DCBIPDMEFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x178EF8E0)

inline static constexpr unsigned int ICHBNAELJMF_DCBIPDMEFCK_TypeDefinitionIndex = 46341;

class ICHBNAELJMF_DCBIPDMEFCK : public ::System::Object
{
public:
	::ICHBNAELJMF* FNBOEMNMCMG; // 0x10
	::System::Int32 JIHDGCFLHGI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_DCBIPDMEFCK__CTOR_OFFSET))(this);
	}

	::System::Void ALDFGANABJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHBNAELJMF_DCBIPDMEFCK_ALDFGANABJF_OFFSET))(this);
	}
};
