#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSTARMAPFINISHNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x743D5F0)
#define PROTO_NPCSTARMAPFINISHNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x743D630)
#define PROTO_NPCSTARMAPFINISHNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x743D640)

namespace Proto
{
	inline static constexpr unsigned int NpcStarMapFinishNotify___c_TypeDefinitionIndex = 37435;

	class NpcStarMapFinishNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcStarMapFinishNotify___c_TypeDefinitionIndex)->GetStaticField(0x1E0D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
