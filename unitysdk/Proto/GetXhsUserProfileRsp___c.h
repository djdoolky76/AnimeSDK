#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSUSERPROFILERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80518C0)
#define PROTO_GETXHSUSERPROFILERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8051900)
#define PROTO_GETXHSUSERPROFILERSP___C___CCTOR_B__102_0_OFFSET UNITYSDK_OFFSET(0x8051910)

namespace Proto
{
	inline static constexpr unsigned int GetXhsUserProfileRsp___c_TypeDefinitionIndex = 40483;

	class GetXhsUserProfileRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserProfileRsp___c_TypeDefinitionIndex)->GetStaticField(0x20640, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__102_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILERSP___C___CCTOR_B__102_0_OFFSET))(this);
		}
	};
}
