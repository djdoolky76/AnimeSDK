#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYCOOKWAREINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E7250)
#define PROTO_ENTITYCOOKWAREINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73E7270)
#define PROTO_ENTITYCOOKWAREINFO___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x73E7280)

namespace Proto
{
	inline static constexpr unsigned int EntityCookwareInfo___c_TypeDefinitionIndex = 37273;

	class EntityCookwareInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityCookwareInfo___c_TypeDefinitionIndex)->GetStaticField(0x1DD20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
