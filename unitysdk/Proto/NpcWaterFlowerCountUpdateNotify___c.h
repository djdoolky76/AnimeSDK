#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8206360)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82063A0)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x82063B0)

namespace Proto
{
	inline static constexpr unsigned int NpcWaterFlowerCountUpdateNotify___c_TypeDefinitionIndex = 28295;

	class NpcWaterFlowerCountUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcWaterFlowerCountUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x20F00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
