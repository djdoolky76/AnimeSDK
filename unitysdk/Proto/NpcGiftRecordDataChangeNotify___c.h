#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66A7250)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66A7290)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x66A72A0)

namespace Proto
{
	inline static constexpr unsigned int NpcGiftRecordDataChangeNotify___c_TypeDefinitionIndex = 30985;

	class NpcGiftRecordDataChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftRecordDataChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x16178, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
