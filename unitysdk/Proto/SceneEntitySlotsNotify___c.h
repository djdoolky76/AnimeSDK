#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEENTITYSLOTSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C6340)
#define PROTO_SCENEENTITYSLOTSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62C6380)
#define PROTO_SCENEENTITYSLOTSNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x62C6390)

namespace Proto
{
	inline static constexpr unsigned int SceneEntitySlotsNotify___c_TypeDefinitionIndex = 26451;

	class SceneEntitySlotsNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneEntitySlotsNotify___c_TypeDefinitionIndex)->GetStaticField(0x12250, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYSLOTSNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
