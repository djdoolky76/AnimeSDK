#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYHANDBOOKREADNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65EF5A0)
#define PROTO_ENTITYHANDBOOKREADNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65EF5E0)
#define PROTO_ENTITYHANDBOOKREADNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x65EF5F0)

namespace Proto
{
	inline static constexpr unsigned int EntityHandBookReadNotify___c_TypeDefinitionIndex = 30595;

	class EntityHandBookReadNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookReadNotify___c_TypeDefinitionIndex)->GetStaticField(0x159C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKREADNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
