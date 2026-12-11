#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65618C0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6561900)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6561910)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntityLockStatusNotify___c_TypeDefinitionIndex = 30233;

	class UpdateEntityLockStatusNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntityLockStatusNotify___c_TypeDefinitionIndex)->GetStaticField(0x15758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
