#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
class NPFDDAHMCIA_EAGFKIHFOLC;

#define FJONBBIBICJ_OIBPLGMMDDH_BHHJGEKCHCM_OFFSET UNITYSDK_OFFSET(0x17ED85E0)
#define FJONBBIBICJ_OIBPLGMMDDH__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED85D0)

inline static constexpr unsigned int FJONBBIBICJ_OIBPLGMMDDH_TypeDefinitionIndex = 83704;

class FJONBBIBICJ_OIBPLGMMDDH : public ::System::Object
{
public:
	::NPFDDAHMCIA_EAGFKIHFOLC* JCACBMCIHFB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJONBBIBICJ_OIBPLGMMDDH__CTOR_OFFSET))(this);
	}

	::System::Void BHHJGEKCHCM(::LHBJBALOCAD* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + FJONBBIBICJ_OIBPLGMMDDH_BHHJGEKCHCM_OFFSET))(this, DFOIDFGKFDP);
	}
};
