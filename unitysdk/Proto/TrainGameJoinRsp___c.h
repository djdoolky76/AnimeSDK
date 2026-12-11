#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRAINGAMEJOINRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71770D0)
#define PROTO_TRAINGAMEJOINRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7177110)
#define PROTO_TRAINGAMEJOINRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7177120)

namespace Proto
{
	inline static constexpr unsigned int TrainGameJoinRsp___c_TypeDefinitionIndex = 36183;

	class TrainGameJoinRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrainGameJoinRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CC50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
