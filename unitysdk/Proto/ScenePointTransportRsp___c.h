#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEPOINTTRANSPORTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67418D0)
#define PROTO_SCENEPOINTTRANSPORTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6741910)
#define PROTO_SCENEPOINTTRANSPORTRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x6741920)

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportRsp___c_TypeDefinitionIndex = 31359;

	class ScenePointTransportRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScenePointTransportRsp___c_TypeDefinitionIndex)->GetStaticField(0x16CE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
