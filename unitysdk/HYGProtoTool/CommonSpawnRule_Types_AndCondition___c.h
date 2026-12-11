#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ANDCONDITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80C9510)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ANDCONDITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80C9550)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ANDCONDITION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x80C9560)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnRule_Types_AndCondition___c_TypeDefinitionIndex = 40685;

	class CommonSpawnRule_Types_AndCondition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnRule_Types_AndCondition___c_TypeDefinitionIndex)->GetStaticField(0x207C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ANDCONDITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ANDCONDITION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ANDCONDITION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
