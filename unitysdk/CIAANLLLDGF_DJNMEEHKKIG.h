#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define CIAANLLLDGF_DJNMEEHKKIG_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15AC7140)
#define CIAANLLLDGF_DJNMEEHKKIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15AC71C0)

inline static constexpr unsigned int CIAANLLLDGF_DJNMEEHKKIG_TypeDefinitionIndex = 59074;

class CIAANLLLDGF_DJNMEEHKKIG : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* CMMODADOFON; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAANLLLDGF_DJNMEEHKKIG__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAANLLLDGF_DJNMEEHKKIG_ONCREATEPROPERTY_OFFSET))(this);
	}
};
