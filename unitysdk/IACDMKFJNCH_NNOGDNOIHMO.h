#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGAKCFGJIAA;

#define IACDMKFJNCH_NNOGDNOIHMO_CABOIEFHEMF_OFFSET UNITYSDK_OFFSET(0x16986C60)
#define IACDMKFJNCH_NNOGDNOIHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x16986C50)

inline static constexpr unsigned int IACDMKFJNCH_NNOGDNOIHMO_TypeDefinitionIndex = 53003;

class IACDMKFJNCH_NNOGDNOIHMO : public ::System::Object
{
public:
	::System::Int32 PJCDMEDEIKF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NNOGDNOIHMO__CTOR_OFFSET))(this);
	}

	::System::Boolean CABOIEFHEMF(::LGAKCFGJIAA* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGAKCFGJIAA*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NNOGDNOIHMO_CABOIEFHEMF_OFFSET))(this, NLIGAOIEMNM);
	}
};
