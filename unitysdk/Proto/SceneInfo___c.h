#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D71E0)
#define PROTO_SCENEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65D7200)
#define PROTO_SCENEINFO___C___CCTOR_B__44_0_OFFSET UNITYSDK_OFFSET(0x65D7210)

namespace Proto
{
	inline static constexpr unsigned int SceneInfo___c_TypeDefinitionIndex = 30522;

	class SceneInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneInfo___c_TypeDefinitionIndex)->GetStaticField(0x15B90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__44_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINFO___C___CCTOR_B__44_0_OFFSET))(this);
		}
	};
}
