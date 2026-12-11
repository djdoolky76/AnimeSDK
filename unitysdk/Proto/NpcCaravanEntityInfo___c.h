#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCARAVANENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x667CC90)
#define PROTO_NPCCARAVANENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x667CCD0)
#define PROTO_NPCCARAVANENTITYINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x667CCE0)

namespace Proto
{
	inline static constexpr unsigned int NpcCaravanEntityInfo___c_TypeDefinitionIndex = 30928;

	class NpcCaravanEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcCaravanEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x16130, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCARAVANENTITYINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
