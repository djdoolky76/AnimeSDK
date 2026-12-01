#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OHJPNALDFCE_DKKJCGKEFPC.h"

class OHJPNALDFCE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class CameraOverrideTrackEntry; }
namespace System { template <typename T> class Func_1; }

#define OHJPNALDFCE_HFBNHJFKDAF_DBHDOIKFBMF_OFFSET UNITYSDK_OFFSET(0x143DD130)
#define OHJPNALDFCE_HFBNHJFKDAF_IJOOADAMKOO_OFFSET UNITYSDK_OFFSET(0x143DD0A0)
#define OHJPNALDFCE_HFBNHJFKDAF__CTOR_OFFSET UNITYSDK_OFFSET(0x143DD090)

inline static constexpr unsigned int OHJPNALDFCE_HFBNHJFKDAF_TypeDefinitionIndex = 81488;

class OHJPNALDFCE_HFBNHJFKDAF : public ::System::Object
{
public:
	::System::Func_1<::System::Single>* DKNPACKFMGM; // 0x10
	::MoleMole::Cameras::CameraOverrideTrackEntry* HFEKEOAHPJP; // 0x18
	::OHJPNALDFCE* FNBOEMNMCMG; // 0x20
	::System::Nullable_1<::EOLCFMGOKGF> OMBJDCHPBKE; // 0x28
	::System::Byte _padding0[0x38];
	::MoleMole::Battle::Entity* MKBNOGBFFMD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_HFBNHJFKDAF__CTOR_OFFSET))(this);
	}

	::System::Single IJOOADAMKOO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_HFBNHJFKDAF_IJOOADAMKOO_OFFSET))(this);
	}

	::System::Void DBHDOIKFBMF(::OHJPNALDFCE_DKKJCGKEFPC NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::OHJPNALDFCE_DKKJCGKEFPC))((::PBYTE)hIl2Cpp + OHJPNALDFCE_HFBNHJFKDAF_DBHDOIKFBMF_OFFSET))(this, NLIGAOIEMNM);
	}
};
