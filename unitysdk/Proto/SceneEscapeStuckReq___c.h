#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEESCAPESTUCKREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E5C970)
#define PROTO_SCENEESCAPESTUCKREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E5C9B0)
#define PROTO_SCENEESCAPESTUCKREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x6E5C9C0)

namespace Proto
{
	inline static constexpr unsigned int SceneEscapeStuckReq___c_TypeDefinitionIndex = 34855;

	class SceneEscapeStuckReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneEscapeStuckReq___c_TypeDefinitionIndex)->GetStaticField(0x1B6E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
