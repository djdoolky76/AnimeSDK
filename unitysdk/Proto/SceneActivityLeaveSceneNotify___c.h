#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C76C0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65C7700)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x65C7710)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityLeaveSceneNotify___c_TypeDefinitionIndex = 30484;

	class SceneActivityLeaveSceneNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityLeaveSceneNotify___c_TypeDefinitionIndex)->GetStaticField(0x15628, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
