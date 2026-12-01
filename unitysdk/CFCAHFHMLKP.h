#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMKKDNNJGBL.h"
#include "unitysdk/KFGLMHADLPE.h"
#include "unitysdk/PKKHLPHFEIO.h"
#include "unitysdk/CHEMADGPBKO.h"
#include "unitysdk/HACFAKPBAKE.h"

class JIFLHGAPBFA;
class MIMJPNDPEMP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFCAHFHMLKP_HDBCCBHCNAI_OFFSET UNITYSDK_OFFSET(0x13942720)
#define CFCAHFHMLKP_KKKLOJFLLDP_OFFSET UNITYSDK_OFFSET(0x13942600)
#define CFCAHFHMLKP_OGMFDIMDLDM_OFFSET UNITYSDK_OFFSET(0x139425A0)
#define CFCAHFHMLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x139425B0)

inline static constexpr unsigned int CFCAHFHMLKP_TypeDefinitionIndex = 69615;

class CFCAHFHMLKP : public ::IMKKDNNJGBL
{
public:
	::KFGLMHADLPE JPELMBPAGLL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCAHFHMLKP__CTOR_OFFSET))(this);
	}

	::PKKHLPHFEIO OGMFDIMDLDM()
	{
		return ((::PKKHLPHFEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCAHFHMLKP_OGMFDIMDLDM_OFFSET))(this);
	}

	::System::Void KKKLOJFLLDP(::MIMJPNDPEMP* JFOCNGJBBPF, ::HACFAKPBAKE& INGEENKINNO)
	{
		return ((::System::Void(*)(::PVOID, ::MIMJPNDPEMP*, ::HACFAKPBAKE&))((::PBYTE)hIl2Cpp + CFCAHFHMLKP_KKKLOJFLLDP_OFFSET))(this, JFOCNGJBBPF, INGEENKINNO);
	}

	::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* HDBCCBHCNAI(::System::Collections::Generic::List_1<::CHEMADGPBKO>* JOOJLMHNOEP, ::MIMJPNDPEMP* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::CHEMADGPBKO>*, ::MIMJPNDPEMP*))((::PBYTE)hIl2Cpp + CFCAHFHMLKP_HDBCCBHCNAI_OFFSET))(this, JOOJLMHNOEP, JFOCNGJBBPF);
	}
};
