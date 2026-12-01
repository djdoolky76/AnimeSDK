#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO_FBEGKHHIDKH;

#define LPFBGFHMKPO_FKIHGOIGOMP_OAKLMNGDNCD_OFFSET UNITYSDK_OFFSET(0x12679750)
#define LPFBGFHMKPO_FKIHGOIGOMP__CTOR_OFFSET UNITYSDK_OFFSET(0x12679740)

inline static constexpr unsigned int LPFBGFHMKPO_FKIHGOIGOMP_TypeDefinitionIndex = 53516;

class LPFBGFHMKPO_FKIHGOIGOMP : public ::System::Object
{
public:
	::LPFBGFHMKPO_FBEGKHHIDKH* JOKIHLJDNPP; // 0x10
	::System::Int32 CDGKADCELFP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FKIHGOIGOMP__CTOR_OFFSET))(this);
	}

	::System::Void OAKLMNGDNCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FKIHGOIGOMP_OAKLMNGDNCD_OFFSET))(this);
	}
};
