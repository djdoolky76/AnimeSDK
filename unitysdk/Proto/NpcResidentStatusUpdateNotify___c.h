#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63198F0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6319930)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6319940)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentStatusUpdateNotify___c_TypeDefinitionIndex = 28957;

	class NpcResidentStatusUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentStatusUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x127F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
