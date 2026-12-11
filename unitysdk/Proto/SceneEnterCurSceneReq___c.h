#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEENTERCURSCENEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x814BEE0)
#define PROTO_SCENEENTERCURSCENEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x814BF20)
#define PROTO_SCENEENTERCURSCENEREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x814BF30)

namespace Proto
{
	inline static constexpr unsigned int SceneEnterCurSceneReq___c_TypeDefinitionIndex = 27856;

	class SceneEnterCurSceneReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneEnterCurSceneReq___c_TypeDefinitionIndex)->GetStaticField(0x20AD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERCURSCENEREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
