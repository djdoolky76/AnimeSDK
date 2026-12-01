#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CDGKPPPFFFA_OGGFENJKINM_GDPOJPCCMIN_OFFSET UNITYSDK_OFFSET(0x180048A0)
#define CDGKPPPFFFA_OGGFENJKINM_GGPGCOECNIO_OFFSET UNITYSDK_OFFSET(0x180048C0)
#define CDGKPPPFFFA_OGGFENJKINM_OKJHKLGKCBO_OFFSET UNITYSDK_OFFSET(0x180048B0)
#define CDGKPPPFFFA_OGGFENJKINM__CTOR_OFFSET UNITYSDK_OFFSET(0x18004890)

inline static constexpr unsigned int CDGKPPPFFFA_OGGFENJKINM_TypeDefinitionIndex = 49043;

class CDGKPPPFFFA_OGGFENJKINM : public ::System::Object
{
public:
	::System::Boolean HCGNBBMBEFM; // 0x10
	::System::Boolean HLCEIEKPAKA; // 0x11
	::System::Boolean HKONMMGNMBF; // 0x12

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OGGFENJKINM__CTOR_OFFSET))(this);
	}

	::System::Void GDPOJPCCMIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OGGFENJKINM_GDPOJPCCMIN_OFFSET))(this);
	}

	::System::Void OKJHKLGKCBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OGGFENJKINM_OKJHKLGKCBO_OFFSET))(this);
	}

	::System::Void GGPGCOECNIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OGGFENJKINM_GGPGCOECNIO_OFFSET))(this);
	}
};
