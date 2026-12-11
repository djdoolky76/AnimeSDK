#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FOLLOWMOVEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F8EF0)
#define PROTO_FOLLOWMOVEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73F8F30)
#define PROTO_FOLLOWMOVEINFO___C___CCTOR_B__66_0_OFFSET UNITYSDK_OFFSET(0x73F8F40)

namespace Proto
{
	inline static constexpr unsigned int FollowMoveInfo___c_TypeDefinitionIndex = 37315;

	class FollowMoveInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FollowMoveInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E050, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__66_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVEINFO___C___CCTOR_B__66_0_OFFSET))(this);
		}
	};
}
