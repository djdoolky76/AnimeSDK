#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCRESIDENTMOVEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64876B0)
#define PROTO_NPCRESIDENTMOVEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64876D0)
#define PROTO_NPCRESIDENTMOVEINFO___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x64876E0)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveInfo___c_TypeDefinitionIndex = 29690;

	class NpcResidentMoveInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveInfo___c_TypeDefinitionIndex)->GetStaticField(0x14798, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
