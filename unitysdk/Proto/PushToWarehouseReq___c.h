#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PUSHTOWAREHOUSEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3F400)
#define PROTO_PUSHTOWAREHOUSEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3F440)
#define PROTO_PUSHTOWAREHOUSEREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6D3F450)

namespace Proto
{
	inline static constexpr unsigned int PushToWarehouseReq___c_TypeDefinitionIndex = 34447;

	class PushToWarehouseReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PushToWarehouseReq___c_TypeDefinitionIndex)->GetStaticField(0x1A918, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSEREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
