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

#define HHDEMHCGOGH_HDBCCBHCNAI_OFFSET UNITYSDK_OFFSET(0x188BB540)
#define HHDEMHCGOGH_KKKLOJFLLDP_OFFSET UNITYSDK_OFFSET(0x188BB420)
#define HHDEMHCGOGH_OGMFDIMDLDM_OFFSET UNITYSDK_OFFSET(0x188BB410)
#define HHDEMHCGOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x188BB3C0)

inline static constexpr unsigned int HHDEMHCGOGH_TypeDefinitionIndex = 41528;

class HHDEMHCGOGH : public ::IMKKDNNJGBL
{
public:
	::KFGLMHADLPE HANFOMDBHCM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHDEMHCGOGH__CTOR_OFFSET))(this);
	}

	::PKKHLPHFEIO OGMFDIMDLDM()
	{
		return ((::PKKHLPHFEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + HHDEMHCGOGH_OGMFDIMDLDM_OFFSET))(this);
	}

	::System::Void KKKLOJFLLDP(::MIMJPNDPEMP* JFOCNGJBBPF, ::HACFAKPBAKE& INGEENKINNO)
	{
		return ((::System::Void(*)(::PVOID, ::MIMJPNDPEMP*, ::HACFAKPBAKE&))((::PBYTE)hIl2Cpp + HHDEMHCGOGH_KKKLOJFLLDP_OFFSET))(this, JFOCNGJBBPF, INGEENKINNO);
	}

	::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* HDBCCBHCNAI(::System::Collections::Generic::List_1<::CHEMADGPBKO>* JOOJLMHNOEP, ::MIMJPNDPEMP* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::CHEMADGPBKO>*, ::MIMJPNDPEMP*))((::PBYTE)hIl2Cpp + HHDEMHCGOGH_HDBCCBHCNAI_OFFSET))(this, JOOJLMHNOEP, JFOCNGJBBPF);
	}
};
