#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityLockSourceType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYLOCKBYCLIENTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E01F90)
#define PROTO_ENTITYLOCKBYCLIENTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E01FD0)
#define PROTO_ENTITYLOCKBYCLIENTINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6E01FE0)
#define PROTO_ENTITYLOCKBYCLIENTINFO___C___CCTOR_B__29_1_OFFSET UNITYSDK_OFFSET(0x6E02020)
#define PROTO_ENTITYLOCKBYCLIENTINFO___C___CCTOR_B__29_2_OFFSET UNITYSDK_OFFSET(0x6E02030)

namespace Proto
{
	inline static constexpr unsigned int EntityLockByClientInfo___c_TypeDefinitionIndex = 34639;

	class EntityLockByClientInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityLockByClientInfo___c_TypeDefinitionIndex)->GetStaticField(0x1B1A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__29_1(::Proto::EntityLockSourceType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::EntityLockSourceType))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO___C___CCTOR_B__29_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::Proto::EntityLockSourceType __cctor_b__29_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::Proto::EntityLockSourceType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO___C___CCTOR_B__29_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
