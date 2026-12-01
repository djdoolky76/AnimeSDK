#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIBEMCBFBGC.h"
#include "unitysdk/System/Object.h"

class CNHFCDBGCON;
namespace System { class EventArgs; }

#define BACCFFAJPNK_AJIIMMOJJEO_OFFSET UNITYSDK_OFFSET(0x1CE9E530)
#define BACCFFAJPNK_GFMJELGNCDH_OFFSET UNITYSDK_OFFSET(0x1CE9E7F0)
#define BACCFFAJPNK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1CE9E740)
#define BACCFFAJPNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE9E520)

inline static constexpr unsigned int BACCFFAJPNK_TypeDefinitionIndex = 93637;

class BACCFFAJPNK : public ::System::Object
{
public:
	::DIBEMCBFBGC DBBFGDBLPBC; // 0x10
	::CNHFCDBGCON* DNPFIFJDELH; // 0x20
	::System::Int32 HJAEPEENNHB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCFFAJPNK__CTOR_OFFSET))(this);
	}

	::System::Void AJIIMMOJJEO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BACCFFAJPNK_AJIIMMOJJEO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCFFAJPNK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GFMJELGNCDH(::System::Int32 ABNKLFDAGHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BACCFFAJPNK_GFMJELGNCDH_OFFSET))(this, ABNKLFDAGHN);
	}
};
