#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEPOINTTRANSPORTDONERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E95C70)
#define PROTO_SCENEPOINTTRANSPORTDONERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E95CB0)
#define PROTO_SCENEPOINTTRANSPORTDONERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7E95CC0)

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportDoneRsp___c_TypeDefinitionIndex = 27561;

	class ScenePointTransportDoneRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScenePointTransportDoneRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FCB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
