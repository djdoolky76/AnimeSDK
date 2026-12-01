#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPIBFLMFJIM;
class OGGKDMPGJAM;

#define OGGKDMPGJAM_OBPPFMKDEGK_CAHDJCKDCDO_OFFSET UNITYSDK_OFFSET(0x15DE9A60)
#define OGGKDMPGJAM_OBPPFMKDEGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE9A50)

inline static constexpr unsigned int OGGKDMPGJAM_OBPPFMKDEGK_TypeDefinitionIndex = 61114;

class OGGKDMPGJAM_OBPPFMKDEGK : public ::System::Object
{
public:
	::OGGKDMPGJAM* FNBOEMNMCMG; // 0x10
	::BPIBFLMFJIM* FGDMFOGNABK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_OBPPFMKDEGK__CTOR_OFFSET))(this);
	}

	::System::Void CAHDJCKDCDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGKDMPGJAM_OBPPFMKDEGK_CAHDJCKDCDO_OFFSET))(this);
	}
};
