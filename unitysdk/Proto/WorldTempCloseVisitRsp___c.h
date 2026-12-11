#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDTEMPCLOSEVISITRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7149770)
#define PROTO_WORLDTEMPCLOSEVISITRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71497B0)
#define PROTO_WORLDTEMPCLOSEVISITRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x71497C0)

namespace Proto
{
	inline static constexpr unsigned int WorldTempCloseVisitRsp___c_TypeDefinitionIndex = 36055;

	class WorldTempCloseVisitRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldTempCloseVisitRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CCC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
