#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81D67E0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81D6820)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x81D6830)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureSpawnerCreatureEscapeReq___c_TypeDefinitionIndex = 28151;

	class SceneCreatureSpawnerCreatureEscapeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureSpawnerCreatureEscapeReq___c_TypeDefinitionIndex)->GetStaticField(0x20CB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
