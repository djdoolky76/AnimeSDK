#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/SelfDrawerAttribute.h"
#include "unitysdk/Animancer/Validate_Value.h"

namespace System { class String; }

#define ANIMANCER_UNITS_UNITSATTRIBUTE_GET_RULE_OFFSET UNITYSDK_OFFSET(0x61A9740)
#define ANIMANCER_UNITS_UNITSATTRIBUTE_SET_RULE_OFFSET UNITYSDK_OFFSET(0x61A9770)
#define ANIMANCER_UNITS_UNITSATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61A9780)
#define ANIMANCER_UNITS_UNITSATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x61A9730)
#define ANIMANCER_UNITS_UNITSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61A9750)

namespace Animancer::Units
{
	inline static constexpr unsigned int UnitsAttribute_TypeDefinitionIndex = 58026;

	class UnitsAttribute : public ::Animancer::SelfDrawerAttribute
	{
	public:
		::Animancer::Validate_Value _Rule_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B03A2CA4485736E4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_UNITSATTRIBUTE__CTOR_OFFSET))(this, B03A2CA4485736E4);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Single>* A098B4A83934406F, ::Il2CppArray<::System::String*>* E63F12CC527429F3, ::System::Int32 AFAAC49A1263E7C0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_UNITSATTRIBUTE__CTOR_1_OFFSET))(this, A098B4A83934406F, E63F12CC527429F3, AFAAC49A1263E7C0);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_UNITSATTRIBUTE__CTOR_2_OFFSET))(this);
		}

		::Animancer::Validate_Value get_Rule()
		{
			return ((::Animancer::Validate_Value(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_UNITSATTRIBUTE_GET_RULE_OFFSET))(this);
		}

		::System::Void set_Rule(::Animancer::Validate_Value E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::Validate_Value))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_UNITSATTRIBUTE_SET_RULE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
