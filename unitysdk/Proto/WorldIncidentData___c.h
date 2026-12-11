#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AB3C70)
#define PROTO_WORLDINCIDENTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6AB3C90)
#define PROTO_WORLDINCIDENTDATA___C___CCTOR_B__89_0_OFFSET UNITYSDK_OFFSET(0x6AB3CA0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentData___c_TypeDefinitionIndex = 33227;

	class WorldIncidentData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentData___c_TypeDefinitionIndex)->GetStaticField(0x19450, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__89_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA___C___CCTOR_B__89_0_OFFSET))(this);
		}
	};
}
