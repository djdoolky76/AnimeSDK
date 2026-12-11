#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6930280)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69302C0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x69302D0)

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionStartRsp___c_TypeDefinitionIndex = 32227;

	class SceneInteractiveActionStartRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneInteractiveActionStartRsp___c_TypeDefinitionIndex)->GetStaticField(0x184A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
