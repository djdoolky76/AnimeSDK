#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CNMINHIDCEN__CTOR_OFFSET UNITYSDK_OFFSET(0x17639440)

inline static constexpr unsigned int CNMINHIDCEN_TypeDefinitionIndex = 42973;

class CNMINHIDCEN : public ::System::Object
{
public:
	::System::UInt32 HGCENEDMJJO; // 0x10
	::System::UInt32 CLJHONNNJDJ; // 0x14
	::System::UInt32 LLCIACPKFFN; // 0x18
	::System::UInt32 IDAIHJNGDGB; // 0x1C
	::System::UInt32 OAPFIFBDBMO; // 0x20
	::System::UInt32 PKIIGBKAOAA; // 0x24
	::System::UInt32 LHJBGDOIBPL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMINHIDCEN__CTOR_OFFSET))(this);
	}
};
