#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMKKDNNJGBL.h"
#include "unitysdk/KFGLMHADLPE.h"
#include "unitysdk/PKKHLPHFEIO.h"
#include "unitysdk/HACFAKPBAKE.h"

class MIMJPNDPEMP;

#define KIBIKEEJOBN_KKKLOJFLLDP_OFFSET UNITYSDK_OFFSET(0x18F43660)
#define KIBIKEEJOBN_OGMFDIMDLDM_OFFSET UNITYSDK_OFFSET(0x18F43600)
#define KIBIKEEJOBN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F43610)

inline static constexpr unsigned int KIBIKEEJOBN_TypeDefinitionIndex = 62859;

class KIBIKEEJOBN : public ::IMKKDNNJGBL
{
public:
	::KFGLMHADLPE JPELMBPAGLL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBIKEEJOBN__CTOR_OFFSET))(this);
	}

	::PKKHLPHFEIO OGMFDIMDLDM()
	{
		return ((::PKKHLPHFEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + KIBIKEEJOBN_OGMFDIMDLDM_OFFSET))(this);
	}

	::System::Void KKKLOJFLLDP(::MIMJPNDPEMP* JFOCNGJBBPF, ::HACFAKPBAKE& INGEENKINNO)
	{
		return ((::System::Void(*)(::PVOID, ::MIMJPNDPEMP*, ::HACFAKPBAKE&))((::PBYTE)hIl2Cpp + KIBIKEEJOBN_KKKLOJFLLDP_OFFSET))(this, JFOCNGJBBPF, INGEENKINNO);
	}
};
