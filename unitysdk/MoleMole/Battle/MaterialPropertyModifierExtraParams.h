#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyModifierExtraParamsType.h"
#include "unitysdk/System/ValueType.h"

class ALEKNKCABNB;
namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_CREATEFROMCONFIG_OFFSET UNITYSDK_OFFSET(0x144F7960)
#define MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A6650)
#define MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7A6770)
#define MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x144F7360)
#define MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x144F74E0)
#define MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A6780)
#define MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7A6800)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int MaterialPropertyModifierExtraParams_TypeDefinitionIndex = 55033;

	struct alignas(8) MaterialPropertyModifierExtraParams
	{
		::MoleMole::Config::MaterialPropertyModifierExtraParamsType ParamsType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* FollowAttachPoint; // 0x18
		::System::String* EffectName; // 0x20
		::System::String* EffectChildPath; // 0x28
		::System::UInt32 AttachPointEntityId; // 0x30
		::System::Single AttachPointFadeDistance; // 0x34

		/*
		static ::System::Boolean op_Equality(::MoleMole::Battle::MaterialPropertyModifierExtraParams lhs, ::MoleMole::Battle::MaterialPropertyModifierExtraParams rhs)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::MaterialPropertyModifierExtraParams, ::MoleMole::Battle::MaterialPropertyModifierExtraParams))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_OP_EQUALITY_OFFSET))(lhs, rhs);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::MoleMole::Battle::MaterialPropertyModifierExtraParams lhs, ::MoleMole::Battle::MaterialPropertyModifierExtraParams rhs)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::MaterialPropertyModifierExtraParams, ::MoleMole::Battle::MaterialPropertyModifierExtraParams))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_OP_INEQUALITY_OFFSET))(lhs, rhs);
		}
		*/

		::System::Boolean Equals(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_EQUALS_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::MoleMole::Battle::MaterialPropertyModifierExtraParams CreateFromConfig(::ALEKNKCABNB* config)
		{
			return ((::MoleMole::Battle::MaterialPropertyModifierExtraParams(*)(::ALEKNKCABNB*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS_CREATEFROMCONFIG_OFFSET))(config);
		}
		*/

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS___BASE_EQUALS_OFFSET))(this, P0);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MATERIALPROPERTYMODIFIEREXTRAPARAMS___BASE_GETHASHCODE_OFFSET))(this);
		}
	};
}
