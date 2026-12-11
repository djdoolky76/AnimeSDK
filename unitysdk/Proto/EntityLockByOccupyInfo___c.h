#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYLOCKBYOCCUPYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C46AE0)
#define PROTO_ENTITYLOCKBYOCCUPYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C46B20)
#define PROTO_ENTITYLOCKBYOCCUPYINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6C46B30)

namespace Proto
{
	inline static constexpr unsigned int EntityLockByOccupyInfo___c_TypeDefinitionIndex = 33866;

	class EntityLockByOccupyInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityLockByOccupyInfo___c_TypeDefinitionIndex)->GetStaticField(0x19D68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYOCCUPYINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
