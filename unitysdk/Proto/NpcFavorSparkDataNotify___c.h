#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCFAVORSPARKDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x674C0A0)
#define PROTO_NPCFAVORSPARKDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x674C0E0)
#define PROTO_NPCFAVORSPARKDATANOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x674C0F0)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorSparkDataNotify___c_TypeDefinitionIndex = 31397;

	class NpcFavorSparkDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorSparkDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x16B98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATANOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
