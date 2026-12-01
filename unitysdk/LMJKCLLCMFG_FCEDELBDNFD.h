#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LMJKCLLCMFG_KOILGBHONCH;

#define LMJKCLLCMFG_FCEDELBDNFD_PIHGKOFKDEP_OFFSET UNITYSDK_OFFSET(0x1AFCFED0)
#define LMJKCLLCMFG_FCEDELBDNFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCFEC0)

inline static constexpr unsigned int LMJKCLLCMFG_FCEDELBDNFD_TypeDefinitionIndex = 86065;

class LMJKCLLCMFG_FCEDELBDNFD : public ::System::Object
{
public:
	::LMJKCLLCMFG_KOILGBHONCH* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJKCLLCMFG_FCEDELBDNFD__CTOR_OFFSET))(this);
	}

	::System::Void PIHGKOFKDEP(::System::Boolean FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMJKCLLCMFG_FCEDELBDNFD_PIHGKOFKDEP_OFFSET))(this, FNBDDGINFIM);
	}
};
