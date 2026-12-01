#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_BATTLEPHOTOABILITYSPECIALTIP_GETSPECIALVALUES_OFFSET UNITYSDK_OFFSET(0x144FD350)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_BATTLEPHOTOABILITYSPECIALTIP_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x144FD2D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_BATTLEPHOTOABILITYSPECIALTIP__CTOR_OFFSET UNITYSDK_OFFSET(0x144FD340)

namespace MoleMole
{
	inline static constexpr unsigned int BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip_TypeDefinitionIndex = 59636;

	class BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip : public ::System::Object
	{
	public:
		::System::String* SpecialName; // 0x10
		::System::String* AbilityName; // 0x18

		::System::Void _ctor(::System::String* abilityName, ::System::String* specialName)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_BATTLEPHOTOABILITYSPECIALTIP__CTOR_OFFSET))(this, abilityName, specialName);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_BATTLEPHOTOABILITYSPECIALTIP_GET_ISVALID_OFFSET))(this);
		}

		::System::String* GetSpecialValues()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_BATTLEPHOTOABILITYSPECIALTIP_GETSPECIALVALUES_OFFSET))(this);
		}
	};
}
