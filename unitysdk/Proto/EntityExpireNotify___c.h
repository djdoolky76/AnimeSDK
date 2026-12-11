#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYEXPIRENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E7F920)
#define PROTO_ENTITYEXPIRENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E7F960)
#define PROTO_ENTITYEXPIRENOTIFY___C___CCTOR_B__47_0_OFFSET UNITYSDK_OFFSET(0x6E7F970)

namespace Proto
{
	inline static constexpr unsigned int EntityExpireNotify___c_TypeDefinitionIndex = 34909;

	class EntityExpireNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityExpireNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B5E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__47_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY___C___CCTOR_B__47_0_OFFSET))(this);
		}
	};
}
