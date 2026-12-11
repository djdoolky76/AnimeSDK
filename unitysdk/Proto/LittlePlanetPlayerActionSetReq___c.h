#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71DDE30)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71DDE70)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x71DDE80)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetPlayerActionSetReq___c_TypeDefinitionIndex = 36454;

	class LittlePlanetPlayerActionSetReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetPlayerActionSetReq___c_TypeDefinitionIndex)->GetStaticField(0x1CF30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
