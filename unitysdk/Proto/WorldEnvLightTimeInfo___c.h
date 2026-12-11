#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDENVLIGHTTIMEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8171A60)
#define PROTO_WORLDENVLIGHTTIMEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8171AA0)
#define PROTO_WORLDENVLIGHTTIMEINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x8171AB0)

namespace Proto
{
	inline static constexpr unsigned int WorldEnvLightTimeInfo___c_TypeDefinitionIndex = 27944;

	class WorldEnvLightTimeInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldEnvLightTimeInfo___c_TypeDefinitionIndex)->GetStaticField(0x20B28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
