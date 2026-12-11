#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SNOWBALLUPDATERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82923B0)
#define PROTO_SNOWBALLUPDATERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82923F0)
#define PROTO_SNOWBALLUPDATERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8292400)

namespace Proto
{
	inline static constexpr unsigned int SnowballUpdateRsp___c_TypeDefinitionIndex = 28608;

	class SnowballUpdateRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SnowballUpdateRsp___c_TypeDefinitionIndex)->GetStaticField(0x21180, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
