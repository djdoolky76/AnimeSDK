#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCAVAILABILITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3E420)
#define PROTO_NPCAVAILABILITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3E440)
#define PROTO_NPCAVAILABILITYINFO___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6D3E450)

namespace Proto
{
	inline static constexpr unsigned int NpcAvailabilityInfo___c_TypeDefinitionIndex = 34442;

	class NpcAvailabilityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAvailabilityInfo___c_TypeDefinitionIndex)->GetStaticField(0x1A8C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
