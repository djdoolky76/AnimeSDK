#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CONDITION_TYPES_CONDITIONPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6775C50)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6775C70)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x6775C80)

namespace Proto
{
	inline static constexpr unsigned int Condition_Types_ConditionParam___c_TypeDefinitionIndex = 31498;

	class Condition_Types_ConditionParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Condition_Types_ConditionParam___c_TypeDefinitionIndex)->GetStaticField(0x16A98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
