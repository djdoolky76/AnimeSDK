#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
class NPFDDAHMCIA_EAGFKIHFOLC;

#define LOKBIAJEHLM_LFGDCCPCCOC_BHHJGEKCHCM_OFFSET UNITYSDK_OFFSET(0x183E6090)
#define LOKBIAJEHLM_LFGDCCPCCOC__CTOR_OFFSET UNITYSDK_OFFSET(0x183E6080)

inline static constexpr unsigned int LOKBIAJEHLM_LFGDCCPCCOC_TypeDefinitionIndex = 87430;

class LOKBIAJEHLM_LFGDCCPCCOC : public ::System::Object
{
public:
	::NPFDDAHMCIA_EAGFKIHFOLC* JCACBMCIHFB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKBIAJEHLM_LFGDCCPCCOC__CTOR_OFFSET))(this);
	}

	::System::Void BHHJGEKCHCM(::LHBJBALOCAD* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + LOKBIAJEHLM_LFGDCCPCCOC_BHHJGEKCHCM_OFFSET))(this, DFOIDFGKFDP);
	}
};
