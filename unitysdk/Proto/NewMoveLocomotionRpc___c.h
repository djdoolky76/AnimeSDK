#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NEWMOVELOCOMOTIONRPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70DE770)
#define PROTO_NEWMOVELOCOMOTIONRPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70DE7B0)
#define PROTO_NEWMOVELOCOMOTIONRPC___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x70DE7C0)

namespace Proto
{
	inline static constexpr unsigned int NewMoveLocomotionRpc___c_TypeDefinitionIndex = 35809;

	class NewMoveLocomotionRpc___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NewMoveLocomotionRpc___c_TypeDefinitionIndex)->GetStaticField(0x1C660, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
