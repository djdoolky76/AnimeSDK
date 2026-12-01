#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HackerGameChessEntity.h"
#include "unitysdk/MoleMole/StatusEffectType.h"
#include "unitysdk/MoleMole/HackerGameDamageData.h"

class FKKCCPLEFNL;
class FLIAIFKGEGI;
class KJIKIDKLNMJ;

#define MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_ATTACHEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF68A0)
#define MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_INIT_OFFSET UNITYSDK_OFFSET(0x14EF6BB0)
#define MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_ONEFFECTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x14EF6DB0)
#define MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_SETEFFECT_OFFSET UNITYSDK_OFFSET(0x14EF6B10)
#define MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_TAKEDAMAGE_OFFSET UNITYSDK_OFFSET(0x14EF66D0)
#define MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF6F70)

namespace MoleMole
{
	inline static constexpr unsigned int HackerGamePlayerChessEntity_TypeDefinitionIndex = 49204;

	class HackerGamePlayerChessEntity : public ::MoleMole::HackerGameChessEntity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY__CTOR_OFFSET))(this);
		}

		::System::Boolean TakeDamage(::MoleMole::HackerGameDamageData data, ::System::Int32 damageIn)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HackerGameDamageData, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_TAKEDAMAGE_OFFSET))(this, data, damageIn);
		}

		::System::Boolean AttachEffect(::MoleMole::HackerGameDamageData data, ::KJIKIDKLNMJ* statusEffect)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::HackerGameDamageData, ::KJIKIDKLNMJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_ATTACHEFFECT_OFFSET))(this, data, statusEffect);
		}

		::System::Void SetEffect(::MoleMole::StatusEffectType type, ::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::StatusEffectType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_SETEFFECT_OFFSET))(this, type, value);
		}

		::System::Void Init(::FLIAIFKGEGI* chessboard, ::System::UInt32 entityID, ::FKKCCPLEFNL* damageable)
		{
			return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*, ::System::UInt32, ::FKKCCPLEFNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_INIT_OFFSET))(this, chessboard, entityID, damageable);
		}

		::System::Void OnEffectTypeChanged(::MoleMole::StatusEffectType pre, ::MoleMole::StatusEffectType cur)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::StatusEffectType, ::MoleMole::StatusEffectType))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKERGAMEPLAYERCHESSENTITY_ONEFFECTTYPECHANGED_OFFSET))(this, pre, cur);
		}
	};
}
