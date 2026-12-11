#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALACTIVITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D357D0)
#define PROTO_NPCSPECIALACTIVITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D357F0)
#define PROTO_NPCSPECIALACTIVITYDATA___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x6D35800)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialActivityData___c_TypeDefinitionIndex = 34418;

	class NpcSpecialActivityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialActivityData___c_TypeDefinitionIndex)->GetStaticField(0x1A8E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
