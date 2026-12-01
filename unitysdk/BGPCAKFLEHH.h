#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDOGPHPIKCH.h"
#include "unitysdk/HDKOHFBNGNP.h"
#include "unitysdk/IPPNPPAJCHG.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace MoleMole::Config { class ButtonQTETaskSinglePressAccurateEntry; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }

#define BGPCAKFLEHH_DBGKOOFPAIM_OFFSET UNITYSDK_OFFSET(0x15A7E840)
#define BGPCAKFLEHH_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x15A7EA20)
#define BGPCAKFLEHH_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x15A7ED60)
#define BGPCAKFLEHH_JNHFHOFKKFI_OFFSET UNITYSDK_OFFSET(0x15A7E830)
#define BGPCAKFLEHH_LBDLNHKNMMN_OFFSET UNITYSDK_OFFSET(0x15A7EC00)
#define BGPCAKFLEHH_LPLCMLNOFEI_OFFSET UNITYSDK_OFFSET(0x15A7E980)
#define BGPCAKFLEHH_MHNICMECOKC_OFFSET UNITYSDK_OFFSET(0x15A7E9D0)
#define BGPCAKFLEHH_OAOPJPPIDAM_OFFSET UNITYSDK_OFFSET(0x15A7EE60)
#define BGPCAKFLEHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A7ED20)
#define BGPCAKFLEHH__CTOR_OFFSET UNITYSDK_OFFSET(0x15A7E850)

inline static constexpr unsigned int BGPCAKFLEHH_TypeDefinitionIndex = 69840;

class BGPCAKFLEHH : public ::HDKOHFBNGNP
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_KMFFHEDAEED()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BGPCAKFLEHH_TypeDefinitionIndex)->GetStaticField(0x14190);
	}
	::MoleMole::Config::ButtonQTETaskSinglePressAccurateEntry* DDGHONICJLE; // 0x40
	::System::Single BJMCOKOBEGL; // 0x48
	::System::Single BNAOHPGECAI; // 0x4C

	::System::Void _ctor(::MoleMole::Config::RealtimeQTETaskEntryBase* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RealtimeQTETaskEntryBase*))((::PBYTE)hIl2Cpp + BGPCAKFLEHH__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGPCAKFLEHH__CCTOR_OFFSET))();
	}

	::IPPNPPAJCHG JNHFHOFKKFI()
	{
		return ((::IPPNPPAJCHG(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_JNHFHOFKKFI_OFFSET))(this);
	}

	::FDOGPHPIKCH DBGKOOFPAIM()
	{
		return ((::FDOGPHPIKCH(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_DBGKOOFPAIM_OFFSET))(this);
	}

	::System::Single LPLCMLNOFEI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_LPLCMLNOFEI_OFFSET))(this);
	}

	::System::Single MHNICMECOKC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_MHNICMECOKC_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LBDLNHKNMMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_LBDLNHKNMMN_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OAOPJPPIDAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPCAKFLEHH_OAOPJPPIDAM_OFFSET))(this);
	}
};
