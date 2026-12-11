#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEHABITATCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68ECD90)
#define PROTO_SCENEHABITATCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68ECDB0)
#define PROTO_SCENEHABITATCOMPDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x68ECDC0)

namespace Proto
{
	inline static constexpr unsigned int SceneHabitatCompData___c_TypeDefinitionIndex = 32085;

	class SceneHabitatCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatCompData___c_TypeDefinitionIndex)->GetStaticField(0x18040, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATCOMPDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
