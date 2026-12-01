#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class FCJLCKKCMIP_JCJJINHCHPN;
class NMDHEKDLNOA;

#define ODNKGMBIMOI_JOJNLKNDGMB_HHPDCFMDJPB_OFFSET UNITYSDK_OFFSET(0xFC2B0A0)
#define ODNKGMBIMOI_JOJNLKNDGMB__CTOR_OFFSET UNITYSDK_OFFSET(0xFC2B090)

inline static constexpr unsigned int ODNKGMBIMOI_JOJNLKNDGMB_TypeDefinitionIndex = 48686;

class ODNKGMBIMOI_JOJNLKNDGMB : public ::System::Object
{
public:
	::NMDHEKDLNOA* GBPMIGIMJBB; // 0x10
	::FCJLCKKCMIP_JCJJINHCHPN* DFFFGMKKDNJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNKGMBIMOI_JOJNLKNDGMB__CTOR_OFFSET))(this);
	}

	::System::Void HHPDCFMDJPB(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + ODNKGMBIMOI_JOJNLKNDGMB_HHPDCFMDJPB_OFFSET))(this, MGGDCJKMBEP);
	}
};
