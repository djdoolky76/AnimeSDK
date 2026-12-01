#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NDKBENOGBFB;

#define CIAANLLLDGF_NJFHNIPEGAE_PBONCOFAOAC_OFFSET UNITYSDK_OFFSET(0x1837D1F0)
#define CIAANLLLDGF_NJFHNIPEGAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1837D1E0)

inline static constexpr unsigned int CIAANLLLDGF_NJFHNIPEGAE_TypeDefinitionIndex = 59076;

class CIAANLLLDGF_NJFHNIPEGAE : public ::System::Object
{
public:
	::NDKBENOGBFB* BJBIIAAFHGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIAANLLLDGF_NJFHNIPEGAE__CTOR_OFFSET))(this);
	}

	::System::Boolean PBONCOFAOAC(::NDKBENOGBFB* ENJGHAODCJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::NDKBENOGBFB*))((::PBYTE)hIl2Cpp + CIAANLLLDGF_NJFHNIPEGAE_PBONCOFAOAC_OFFSET))(this, ENJGHAODCJC);
	}
};
