#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MHPMMOIEKJJ_DIEMEAAFOMH_PNCIHFPDILO_OFFSET UNITYSDK_OFFSET(0x14DEB7F0)
#define MHPMMOIEKJJ_DIEMEAAFOMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14DEB7E0)

inline static constexpr unsigned int MHPMMOIEKJJ_DIEMEAAFOMH_TypeDefinitionIndex = 77300;

class MHPMMOIEKJJ_DIEMEAAFOMH : public ::System::Object
{
public:
	::System::Int32 EEEPOBFEFKK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_DIEMEAAFOMH__CTOR_OFFSET))(this);
	}

	::System::Void PNCIHFPDILO(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_DIEMEAAFOMH_PNCIHFPDILO_OFFSET))(this, GDNNCNNHOIB);
	}
};
