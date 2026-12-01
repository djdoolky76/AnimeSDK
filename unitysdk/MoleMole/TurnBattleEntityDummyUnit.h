#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/TurnBattleEntityUnit.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class HFNMIPGJIMF;
class KNGPNBPGGEG;

#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT_NEWSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1CC89EE0)
#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT_ONTURNOVER_OFFSET UNITYSDK_OFFSET(0x1CC89C80)
#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT_ONTURNSTART_OFFSET UNITYSDK_OFFSET(0x1CC89AC0)
#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CC89F60)
#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC89AB0)
#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT___BASE_NEWSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1CC89FA0)
#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT___BASE_ONTURNOVER_OFFSET UNITYSDK_OFFSET(0x1CC8A070)
#define MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT___BASE_ONTURNSTART_OFFSET UNITYSDK_OFFSET(0x1CC8A080)

namespace MoleMole
{
	inline static constexpr unsigned int TurnBattleEntityDummyUnit_TypeDefinitionIndex = 65926;

	class TurnBattleEntityDummyUnit : public ::MoleMole::TurnBattleEntityUnit
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UniTaskCallback_4E263071_L46_P1431()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(TurnBattleEntityDummyUnit_TypeDefinitionIndex)->GetStaticField(0x154E0);
		}

		::System::Void _ctor(::KNGPNBPGGEG* sourceSnapshot)
		{
			return ((::System::Void(*)(::PVOID, ::KNGPNBPGGEG*))((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT__CTOR_OFFSET))(this, sourceSnapshot);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT__CCTOR_OFFSET))();
		}

		::System::Void OnTurnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT_ONTURNSTART_OFFSET))(this);
		}

		::System::Void OnTurnOver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT_ONTURNOVER_OFFSET))(this);
		}

		::HFNMIPGJIMF* NewSnapshot()
		{
			return ((::HFNMIPGJIMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT_NEWSNAPSHOT_OFFSET))(this);
		}

		::HFNMIPGJIMF* __base_NewSnapshot()
		{
			return ((::HFNMIPGJIMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT___BASE_NEWSNAPSHOT_OFFSET))(this);
		}

		::System::Void __base_OnTurnOver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT___BASE_ONTURNOVER_OFFSET))(this);
		}

		::System::Void __base_OnTurnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TURNBATTLEENTITYDUMMYUNIT___BASE_ONTURNSTART_OFFSET))(this);
		}
	};
}
