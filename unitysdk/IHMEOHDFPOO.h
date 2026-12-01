#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMKKDNNJGBL.h"
#include "unitysdk/KFGLMHADLPE.h"
#include "unitysdk/PKKHLPHFEIO.h"
#include "unitysdk/CHEMADGPBKO.h"
#include "unitysdk/HACFAKPBAKE.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"

class JIFLHGAPBFA;
class MIMJPNDPEMP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHMEOHDFPOO_HDBCCBHCNAI_OFFSET UNITYSDK_OFFSET(0x14830E10)
#define IHMEOHDFPOO_KKKLOJFLLDP_OFFSET UNITYSDK_OFFSET(0x14830DC0)
#define IHMEOHDFPOO_OGMFDIMDLDM_OFFSET UNITYSDK_OFFSET(0x14830D60)
#define IHMEOHDFPOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14830D70)

inline static constexpr unsigned int IHMEOHDFPOO_TypeDefinitionIndex = 95875;

class IHMEOHDFPOO : public ::IMKKDNNJGBL
{
public:
	::KFGLMHADLPE JPELMBPAGLL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMEOHDFPOO__CTOR_OFFSET))(this);
	}

	::PKKHLPHFEIO OGMFDIMDLDM()
	{
		return ((::PKKHLPHFEIO(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMEOHDFPOO_OGMFDIMDLDM_OFFSET))(this);
	}

	::System::Void KKKLOJFLLDP(::MIMJPNDPEMP* JFOCNGJBBPF, ::HACFAKPBAKE& INGEENKINNO)
	{
		return ((::System::Void(*)(::PVOID, ::MIMJPNDPEMP*, ::HACFAKPBAKE&))((::PBYTE)hIl2Cpp + IHMEOHDFPOO_KKKLOJFLLDP_OFFSET))(this, JFOCNGJBBPF, INGEENKINNO);
	}

	::System::Nullable_1<::System::ValueTuple_2<::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*, ::System::Int32>> HDBCCBHCNAI(::System::Collections::Generic::List_1<::CHEMADGPBKO>* JOOJLMHNOEP, ::MIMJPNDPEMP* JFOCNGJBBPF)
	{
		return ((::System::Nullable_1<::System::ValueTuple_2<::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*, ::System::Int32>>(*)(::PVOID, ::System::Collections::Generic::List_1<::CHEMADGPBKO>*, ::MIMJPNDPEMP*))((::PBYTE)hIl2Cpp + IHMEOHDFPOO_HDBCCBHCNAI_OFFSET))(this, JOOJLMHNOEP, JFOCNGJBBPF);
	}
};
