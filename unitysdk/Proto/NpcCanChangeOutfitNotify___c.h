#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCANCHANGEOUTFITNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80E9E30)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80E9E70)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x80E9E80)

namespace Proto
{
	inline static constexpr unsigned int NpcCanChangeOutfitNotify___c_TypeDefinitionIndex = 40761;

	class NpcCanChangeOutfitNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcCanChangeOutfitNotify___c_TypeDefinitionIndex)->GetStaticField(0x208C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
