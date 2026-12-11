#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PICKUPENTITYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73CD280)
#define PROTO_PICKUPENTITYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73CD2C0)
#define PROTO_PICKUPENTITYRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x73CD2D0)

namespace Proto
{
	inline static constexpr unsigned int PickUpEntityRsp___c_TypeDefinitionIndex = 37220;

	class PickUpEntityRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PickUpEntityRsp___c_TypeDefinitionIndex)->GetStaticField(0x1DE70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
