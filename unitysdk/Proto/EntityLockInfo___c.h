#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYLOCKINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BC320)
#define PROTO_ENTITYLOCKINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65BC340)
#define PROTO_ENTITYLOCKINFO___C___CCTOR_B__52_0_OFFSET UNITYSDK_OFFSET(0x65BC350)

namespace Proto
{
	inline static constexpr unsigned int EntityLockInfo___c_TypeDefinitionIndex = 30460;

	class EntityLockInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityLockInfo___c_TypeDefinitionIndex)->GetStaticField(0x154B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__52_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO___C___CCTOR_B__52_0_OFFSET))(this);
		}
	};
}
