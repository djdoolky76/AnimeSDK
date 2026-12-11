#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERSETREMOVETARGET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x693FAE0)
#define PROTO_PLAYERSETREMOVETARGET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x693FB00)
#define PROTO_PLAYERSETREMOVETARGET___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x693FB10)

namespace Proto
{
	inline static constexpr unsigned int PlayerSetRemoveTarget___c_TypeDefinitionIndex = 32275;

	class PlayerSetRemoveTarget___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerSetRemoveTarget___c_TypeDefinitionIndex)->GetStaticField(0x18458, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETREMOVETARGET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETREMOVETARGET___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETREMOVETARGET___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
