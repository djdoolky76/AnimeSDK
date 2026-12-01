#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOMEMEIAOFK;
class LNOJCLGEPJI;

#define NMFGCDCPKBN_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x107E01F0)
#define NMFGCDCPKBN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x107E04C0)
#define NMFGCDCPKBN__CTOR_OFFSET UNITYSDK_OFFSET(0x107E01E0)

inline static constexpr unsigned int NMFGCDCPKBN_TypeDefinitionIndex = 82838;

class NMFGCDCPKBN : public ::System::Object
{
public:
	::FOMEMEIAOFK* COHCKJLFMND; // 0x10
	::System::Int32 JGGBAMEKNEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFGCDCPKBN__CTOR_OFFSET))(this);
	}

	::System::Boolean EANAOEFODOE(::LNOJCLGEPJI*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::LNOJCLGEPJI*&))((::PBYTE)hIl2Cpp + NMFGCDCPKBN_EANAOEFODOE_OFFSET))(this, PHHDCIKMJBO);
	}

	static ::NMFGCDCPKBN* GNKOMIEMKDG(::FOMEMEIAOFK*& PFAPOPIDPNA, ::System::Int32& AIHJBCGHAHB)
	{
		return ((::NMFGCDCPKBN*(*)(::FOMEMEIAOFK*&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMFGCDCPKBN_GNKOMIEMKDG_OFFSET))(PFAPOPIDPNA, AIHJBCGHAHB);
	}
};
