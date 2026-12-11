#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LITTLEPLANETDIYGETRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E66EE0)
#define PROTO_LITTLEPLANETDIYGETRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E66F20)
#define PROTO_LITTLEPLANETDIYGETRSP___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x7E66F30)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyGetRsp___c_TypeDefinitionIndex = 27438;

	class LittlePlanetDiyGetRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyGetRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FC28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
