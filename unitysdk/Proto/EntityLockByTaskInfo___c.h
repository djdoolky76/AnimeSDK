#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYLOCKBYTASKINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C39AA0)
#define PROTO_ENTITYLOCKBYTASKINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C39AE0)
#define PROTO_ENTITYLOCKBYTASKINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6C39AF0)

namespace Proto
{
	inline static constexpr unsigned int EntityLockByTaskInfo___c_TypeDefinitionIndex = 33825;

	class EntityLockByTaskInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityLockByTaskInfo___c_TypeDefinitionIndex)->GetStaticField(0x19D78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
