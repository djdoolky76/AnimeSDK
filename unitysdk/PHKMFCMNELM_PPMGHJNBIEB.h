#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCIACCICGHL;
class PHKMFCMNELM;

#define PHKMFCMNELM_PPMGHJNBIEB_NNLEBDPPOLE_OFFSET UNITYSDK_OFFSET(0x1CA74C00)
#define PHKMFCMNELM_PPMGHJNBIEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA74BF0)

inline static constexpr unsigned int PHKMFCMNELM_PPMGHJNBIEB_TypeDefinitionIndex = 48577;

class PHKMFCMNELM_PPMGHJNBIEB : public ::System::Object
{
public:
	::PHKMFCMNELM* FNBOEMNMCMG; // 0x10
	::GCIACCICGHL* CDNHCKOCCLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKMFCMNELM_PPMGHJNBIEB__CTOR_OFFSET))(this);
	}

	::System::Void NNLEBDPPOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKMFCMNELM_PPMGHJNBIEB_NNLEBDPPOLE_OFFSET))(this);
	}
};
