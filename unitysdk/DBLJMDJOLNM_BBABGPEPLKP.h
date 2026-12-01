#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBLJMDJOLNM_DLCPKFLOOPP.h"
#include "unitysdk/System/Object.h"

#define DBLJMDJOLNM_BBABGPEPLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x17648720)

inline static constexpr unsigned int DBLJMDJOLNM_BBABGPEPLKP_TypeDefinitionIndex = 60821;

class DBLJMDJOLNM_BBABGPEPLKP : public ::System::Object
{
public:
	::System::Boolean KEPBPKLBNNA; // 0x10
	::System::Byte _padding0[0x3];
	::DBLJMDJOLNM_DLCPKFLOOPP ABEMOHKNKAK; // 0x14
	::DBLJMDJOLNM_DLCPKFLOOPP NKNIIMHMNGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLJMDJOLNM_BBABGPEPLKP__CTOR_OFFSET))(this);
	}
};
