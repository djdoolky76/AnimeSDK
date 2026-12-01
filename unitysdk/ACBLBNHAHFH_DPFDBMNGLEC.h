#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIBDBOIDICL;

#define ACBLBNHAHFH_DPFDBMNGLEC_OADNIEPIBCB_OFFSET UNITYSDK_OFFSET(0x179A6760)
#define ACBLBNHAHFH_DPFDBMNGLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x179A6750)

inline static constexpr unsigned int ACBLBNHAHFH_DPFDBMNGLEC_TypeDefinitionIndex = 50790;

class ACBLBNHAHFH_DPFDBMNGLEC : public ::System::Object
{
public:
	::BIBDBOIDICL* ACLBPBOIHDO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBLBNHAHFH_DPFDBMNGLEC__CTOR_OFFSET))(this);
	}

	::System::Void OADNIEPIBCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBLBNHAHFH_DPFDBMNGLEC_OADNIEPIBCB_OFFSET))(this);
	}
};
