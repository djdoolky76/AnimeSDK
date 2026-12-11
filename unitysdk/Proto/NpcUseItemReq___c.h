#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCUSEITEMREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8086050)
#define PROTO_NPCUSEITEMREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8086090)
#define PROTO_NPCUSEITEMREQ___C___CCTOR_B__56_0_OFFSET UNITYSDK_OFFSET(0x80860A0)

namespace Proto
{
	inline static constexpr unsigned int NpcUseItemReq___c_TypeDefinitionIndex = 40584;

	class NpcUseItemReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcUseItemReq___c_TypeDefinitionIndex)->GetStaticField(0x206A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__56_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ___C___CCTOR_B__56_0_OFFSET))(this);
		}
	};
}
