#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSCENEKEY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8177040)
#define PROTO_NPCSCENEKEY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8177060)
#define PROTO_NPCSCENEKEY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x8177070)

namespace Proto
{
	inline static constexpr unsigned int NpcSceneKey___c_TypeDefinitionIndex = 27953;

	class NpcSceneKey___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSceneKey___c_TypeDefinitionIndex)->GetStaticField(0x20C60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
