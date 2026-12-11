#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERLEAVEGATHERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E173E0)
#define PROTO_PLAYERLEAVEGATHERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E17420)
#define PROTO_PLAYERLEAVEGATHERRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6E17430)

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveGatherRsp___c_TypeDefinitionIndex = 34695;

	class PlayerLeaveGatherRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerLeaveGatherRsp___c_TypeDefinitionIndex)->GetStaticField(0x1B248, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
