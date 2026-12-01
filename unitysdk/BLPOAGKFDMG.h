#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class GJKFINFOHNJ;
class NIKBLNEMPII;
template <typename T1, typename T2> class OGOAMIOBJKF_2;

#define BLPOAGKFDMG_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x114F5CE0)
#define BLPOAGKFDMG_CKFGDLAEGCL_OFFSET UNITYSDK_OFFSET(0x114F6270)
#define BLPOAGKFDMG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x114F5B00)
#define BLPOAGKFDMG_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x114F6B10)
#define BLPOAGKFDMG_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x114F5C10)
#define BLPOAGKFDMG_KJJJACBJIAE_OFFSET UNITYSDK_OFFSET(0x114F6410)
#define BLPOAGKFDMG__CTOR_OFFSET UNITYSDK_OFFSET(0x114F5840)

inline static constexpr unsigned int BLPOAGKFDMG_TypeDefinitionIndex = 43349;

class BLPOAGKFDMG : public ::System::Object
{
public:
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x10
	::OGOAMIOBJKF_2<::System::Int32, ::System::Int32>* IJOFCBBKOAL; // 0x18
	::Foundation::ViewObject::GroupMemberIdentifier GFDKGNIMPPB; // 0x20

	::System::Void _ctor(::GJKFINFOHNJ* POGFHAEAPOP)
	{
		return ((::System::Void(*)(::PVOID, ::GJKFINFOHNJ*))((::PBYTE)hIl2Cpp + BLPOAGKFDMG__CTOR_OFFSET))(this, POGFHAEAPOP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPOAGKFDMG_DISPOSE_OFFSET))(this);
	}

	::System::UInt64 HHFNKCHFEDN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPOAGKFDMG_HHFNKCHFEDN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::GJKFINFOHNJ* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::GJKFINFOHNJ*))((::PBYTE)hIl2Cpp + BLPOAGKFDMG_AFLDMKGDCAN_OFFSET))(this, BABNIKIAOHL);
	}

	::System::Int32 CKFGDLAEGCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPOAGKFDMG_CKFGDLAEGCL_OFFSET))(this);
	}

	::System::Int32 KJJJACBJIAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPOAGKFDMG_KJJJACBJIAE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPOAGKFDMG_DMPPFLBDGIJ_OFFSET))(this);
	}
};
