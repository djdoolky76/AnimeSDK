#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SNOWBALLTARGETHITRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x662A290)
#define PROTO_SNOWBALLTARGETHITRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x662A2D0)
#define PROTO_SNOWBALLTARGETHITRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x662A2E0)

namespace Proto
{
	inline static constexpr unsigned int SnowballTargetHitRsp___c_TypeDefinitionIndex = 30749;

	class SnowballTargetHitRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SnowballTargetHitRsp___c_TypeDefinitionIndex)->GetStaticField(0x15BA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLTARGETHITRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
