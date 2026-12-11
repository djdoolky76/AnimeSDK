#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x708D370)
#define PROTO_SCENEENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x708D390)
#define PROTO_SCENEENTITYDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x708D3A0)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityData___c_TypeDefinitionIndex = 35663;

	class SceneEntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityData___c_TypeDefinitionIndex)->GetStaticField(0x1C238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
