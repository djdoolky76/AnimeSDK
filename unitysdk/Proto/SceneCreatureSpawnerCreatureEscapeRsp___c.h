#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6961F90)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6961FD0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6961FE0)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureSpawnerCreatureEscapeRsp___c_TypeDefinitionIndex = 32367;

	class SceneCreatureSpawnerCreatureEscapeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureSpawnerCreatureEscapeRsp___c_TypeDefinitionIndex)->GetStaticField(0x184A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
