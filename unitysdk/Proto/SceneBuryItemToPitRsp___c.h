#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBURYITEMTOPITRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C7270)
#define PROTO_SCENEBURYITEMTOPITRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62C72B0)
#define PROTO_SCENEBURYITEMTOPITRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x62C72C0)

namespace Proto
{
	inline static constexpr unsigned int SceneBuryItemToPitRsp___c_TypeDefinitionIndex = 26455;

	class SceneBuryItemToPitRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBuryItemToPitRsp___c_TypeDefinitionIndex)->GetStaticField(0x12238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
