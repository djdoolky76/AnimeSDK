#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYFOODDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D0CE0)
#define PROTO_ENTITYFOODDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73D0D20)
#define PROTO_ENTITYFOODDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x73D0D30)

namespace Proto
{
	inline static constexpr unsigned int EntityFoodData___c_TypeDefinitionIndex = 37230;

	class EntityFoodData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityFoodData___c_TypeDefinitionIndex)->GetStaticField(0x1DD28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
