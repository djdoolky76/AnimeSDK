#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F7AD00)
#define PROTO_ENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F7AD20)
#define PROTO_ENTITYDATA___C___CCTOR_B__513_0_OFFSET UNITYSDK_OFFSET(0x6F7AD30)

namespace Proto
{
	inline static constexpr unsigned int EntityData___c_TypeDefinitionIndex = 35043;

	class EntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityData___c_TypeDefinitionIndex)->GetStaticField(0x1B820, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__513_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDATA___C___CCTOR_B__513_0_OFFSET))(this);
		}
	};
}
