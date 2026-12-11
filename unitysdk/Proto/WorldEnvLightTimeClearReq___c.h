#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDENVLIGHTTIMECLEARREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F41CD0)
#define PROTO_WORLDENVLIGHTTIMECLEARREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F41D10)
#define PROTO_WORLDENVLIGHTTIMECLEARREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7F41D20)

namespace Proto
{
	inline static constexpr unsigned int WorldEnvLightTimeClearReq___c_TypeDefinitionIndex = 39841;

	class WorldEnvLightTimeClearReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldEnvLightTimeClearReq___c_TypeDefinitionIndex)->GetStaticField(0x202D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMECLEARREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMECLEARREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMECLEARREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
