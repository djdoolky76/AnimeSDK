#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMKKDNNJGBL.h"
#include "unitysdk/KFGLMHADLPE.h"
#include "unitysdk/PKKHLPHFEIO.h"
#include "unitysdk/HACFAKPBAKE.h"

class JIFLHGAPBFA;
class MIMJPNDPEMP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define HEAENFEGMGD_AEOIMMNPAAM_OFFSET UNITYSDK_OFFSET(0x15C8C920)
#define HEAENFEGMGD_EABJGPOKMAG_OFFSET UNITYSDK_OFFSET(0x15C8CA00)
#define HEAENFEGMGD_ILJFFFNJPNF_OFFSET UNITYSDK_OFFSET(0x15C8C9C0)
#define HEAENFEGMGD_KKKLOJFLLDP_OFFSET UNITYSDK_OFFSET(0x15C8C4C0)
#define HEAENFEGMGD_OGMFDIMDLDM_OFFSET UNITYSDK_OFFSET(0x15C8C4B0)
#define HEAENFEGMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x15C8C460)

inline static constexpr unsigned int HEAENFEGMGD_TypeDefinitionIndex = 73482;

class HEAENFEGMGD : public ::IMKKDNNJGBL
{
public:
	::System::Func_2<::JIFLHGAPBFA*, ::System::Boolean>* NDMKCHHOAKN; // 0x10
	::KFGLMHADLPE JPELMBPAGLL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAENFEGMGD__CTOR_OFFSET))(this);
	}

	::PKKHLPHFEIO OGMFDIMDLDM()
	{
		return ((::PKKHLPHFEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAENFEGMGD_OGMFDIMDLDM_OFFSET))(this);
	}

	::System::Void KKKLOJFLLDP(::MIMJPNDPEMP* JFOCNGJBBPF, ::HACFAKPBAKE& INGEENKINNO)
	{
		return ((::System::Void(*)(::PVOID, ::MIMJPNDPEMP*, ::HACFAKPBAKE&))((::PBYTE)hIl2Cpp + HEAENFEGMGD_KKKLOJFLLDP_OFFSET))(this, JFOCNGJBBPF, INGEENKINNO);
	}

	::System::Boolean ILJFFFNJPNF(::JIFLHGAPBFA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + HEAENFEGMGD_ILJFFFNJPNF_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean EABJGPOKMAG(::JIFLHGAPBFA* HICIJLFGCNL)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + HEAENFEGMGD_EABJGPOKMAG_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Func_2<::JIFLHGAPBFA*, ::System::Boolean>* AEOIMMNPAAM()
	{
		return ((::System::Func_2<::JIFLHGAPBFA*, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAENFEGMGD_AEOIMMNPAAM_OFFSET))(this);
	}
};
