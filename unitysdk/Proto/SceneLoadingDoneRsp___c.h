#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENELOADINGDONERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB1CD0)
#define PROTO_SCENELOADINGDONERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB1CF0)
#define PROTO_SCENELOADINGDONERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7CB1D00)

namespace Proto
{
	inline static constexpr unsigned int SceneLoadingDoneRsp___c_TypeDefinitionIndex = 38580;

	class SceneLoadingDoneRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneLoadingDoneRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EFB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
