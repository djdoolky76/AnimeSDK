#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDKEDOKJBNI;
class NKPLAEFBOIJ;

#define NKPLAEFBOIJ_HPIOFPNELEF_AIBCDMMHCDG_OFFSET UNITYSDK_OFFSET(0x14EC5FA0)
#define NKPLAEFBOIJ_HPIOFPNELEF__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC5F90)

inline static constexpr unsigned int NKPLAEFBOIJ_HPIOFPNELEF_TypeDefinitionIndex = 62987;

class NKPLAEFBOIJ_HPIOFPNELEF : public ::System::Object
{
public:
	::NKPLAEFBOIJ* FNBOEMNMCMG; // 0x10
	::BDKEDOKJBNI* LILMHJPCDDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPLAEFBOIJ_HPIOFPNELEF__CTOR_OFFSET))(this);
	}

	::System::Void AIBCDMMHCDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPLAEFBOIJ_HPIOFPNELEF_AIBCDMMHCDG_OFFSET))(this);
	}
};
