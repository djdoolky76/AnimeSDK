#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEHABITATINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E4EE0)
#define PROTO_SCENEHABITATINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74E4F00)
#define PROTO_SCENEHABITATINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x74E4F10)

namespace Proto
{
	inline static constexpr unsigned int SceneHabitatInfo___c_TypeDefinitionIndex = 37820;

	class SceneHabitatInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E7C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
