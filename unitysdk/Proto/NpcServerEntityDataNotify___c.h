#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSERVERENTITYDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B1C60)
#define PROTO_NPCSERVERENTITYDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64B1CA0)
#define PROTO_NPCSERVERENTITYDATANOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x64B1CB0)

namespace Proto
{
	inline static constexpr unsigned int NpcServerEntityDataNotify___c_TypeDefinitionIndex = 29773;

	class NpcServerEntityDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcServerEntityDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x147A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATANOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
