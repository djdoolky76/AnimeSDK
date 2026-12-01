#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NEKFOIHINDP;

#define KCOAHFHJBJN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x10B84720)
#define KCOAHFHJBJN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x10B846C0)
#define KCOAHFHJBJN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x10B84770)
#define KCOAHFHJBJN__CTOR_OFFSET UNITYSDK_OFFSET(0x10B847B0)

inline static constexpr unsigned int KCOAHFHJBJN_TypeDefinitionIndex = 84117;

class KCOAHFHJBJN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOAHFHJBJN__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KCOAHFHJBJN_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void KBMCCJFGBFI(::NEKFOIHINDP* ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + KCOAHFHJBJN_KBMCCJFGBFI_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOAHFHJBJN_MJPNJNDNLIE_OFFSET))(this);
	}
};
