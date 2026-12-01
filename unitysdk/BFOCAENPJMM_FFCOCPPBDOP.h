#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define BFOCAENPJMM_FFCOCPPBDOP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x13ABB900)
#define BFOCAENPJMM_FFCOCPPBDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABB9A0)

inline static constexpr unsigned int BFOCAENPJMM_FFCOCPPBDOP_TypeDefinitionIndex = 91560;

class BFOCAENPJMM_FFCOCPPBDOP : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* CMMODADOFON; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* KMENEEIKDKE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_FFCOCPPBDOP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_FFCOCPPBDOP_ONCREATEPROPERTY_OFFSET))(this);
	}
};
