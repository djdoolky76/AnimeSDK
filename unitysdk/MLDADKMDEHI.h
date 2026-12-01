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

#define MLDADKMDEHI_HDBCCBHCNAI_OFFSET UNITYSDK_OFFSET(0x15EBE4B0)
#define MLDADKMDEHI_KKKLOJFLLDP_OFFSET UNITYSDK_OFFSET(0x15EBE390)
#define MLDADKMDEHI_OGMFDIMDLDM_OFFSET UNITYSDK_OFFSET(0x15EBE330)
#define MLDADKMDEHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBE340)

inline static constexpr unsigned int MLDADKMDEHI_TypeDefinitionIndex = 43504;

class MLDADKMDEHI : public ::IMKKDNNJGBL
{
public:
	::KFGLMHADLPE JPELMBPAGLL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDADKMDEHI__CTOR_OFFSET))(this);
	}

	::PKKHLPHFEIO OGMFDIMDLDM()
	{
		return ((::PKKHLPHFEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDADKMDEHI_OGMFDIMDLDM_OFFSET))(this);
	}

	::System::Void KKKLOJFLLDP(::MIMJPNDPEMP* JFOCNGJBBPF, ::HACFAKPBAKE& INGEENKINNO)
	{
		return ((::System::Void(*)(::PVOID, ::MIMJPNDPEMP*, ::HACFAKPBAKE&))((::PBYTE)hIl2Cpp + MLDADKMDEHI_KKKLOJFLLDP_OFFSET))(this, JFOCNGJBBPF, INGEENKINNO);
	}

	::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* HDBCCBHCNAI(::System::Collections::Generic::List_1<::CHEMADGPBKO>* JOOJLMHNOEP, ::MIMJPNDPEMP* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::CHEMADGPBKO>*, ::MIMJPNDPEMP*))((::PBYTE)hIl2Cpp + MLDADKMDEHI_HDBCCBHCNAI_OFFSET))(this, JOOJLMHNOEP, JFOCNGJBBPF);
	}
};
