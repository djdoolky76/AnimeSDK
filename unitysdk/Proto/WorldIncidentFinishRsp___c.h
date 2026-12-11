#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTFINISHRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61E3960)
#define PROTO_WORLDINCIDENTFINISHRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61E39A0)
#define PROTO_WORLDINCIDENTFINISHRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x61E39B0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentFinishRsp___c_TypeDefinitionIndex = 25966;

	class WorldIncidentFinishRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentFinishRsp___c_TypeDefinitionIndex)->GetStaticField(0x11C90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
