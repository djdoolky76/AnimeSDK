#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6945A10)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6945A50)
#define PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6945A60)

namespace Proto
{
	inline static constexpr unsigned int AbilityShowItemTakeOutInvokeEntry___c_TypeDefinitionIndex = 32292;

	class AbilityShowItemTakeOutInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AbilityShowItemTakeOutInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x18210, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMTAKEOUTINVOKEENTRY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
