#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NLEFCKGMHDB_JAGAHKEENMF_CGLBCMKDGOB_OFFSET UNITYSDK_OFFSET(0x1DB38280)
#define NLEFCKGMHDB_JAGAHKEENMF_GOOGCBAPCCH_OFFSET UNITYSDK_OFFSET(0x1DB38270)
#define NLEFCKGMHDB_JAGAHKEENMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB38250)

inline static constexpr unsigned int NLEFCKGMHDB_JAGAHKEENMF_TypeDefinitionIndex = 50149;

class NLEFCKGMHDB_JAGAHKEENMF : public ::System::Object
{
public:
	::System::Boolean CAEMKIABLEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_JAGAHKEENMF__CTOR_OFFSET))(this);
	}

	::System::Void GOOGCBAPCCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_JAGAHKEENMF_GOOGCBAPCCH_OFFSET))(this);
	}

	::System::Boolean CGLBCMKDGOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_JAGAHKEENMF_CGLBCMKDGOB_OFFSET))(this);
	}
};
