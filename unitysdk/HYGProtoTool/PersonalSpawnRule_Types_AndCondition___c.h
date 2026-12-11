#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F74210)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F74250)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7F74260)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnRule_Types_AndCondition___c_TypeDefinitionIndex = 39966;

	class PersonalSpawnRule_Types_AndCondition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnRule_Types_AndCondition___c_TypeDefinitionIndex)->GetStaticField(0x20110, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
