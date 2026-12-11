#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCGEMIDENTIFYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64819C0)
#define PROTO_NPCGEMIDENTIFYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6481A00)
#define PROTO_NPCGEMIDENTIFYRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x6481A10)

namespace Proto
{
	inline static constexpr unsigned int NpcGemIdentifyRsp___c_TypeDefinitionIndex = 29679;

	class NpcGemIdentifyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcGemIdentifyRsp___c_TypeDefinitionIndex)->GetStaticField(0x14788, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
