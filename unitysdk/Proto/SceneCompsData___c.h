#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENECOMPSDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F7D4E0)
#define PROTO_SCENECOMPSDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F7D500)
#define PROTO_SCENECOMPSDATA___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x7F7D510)

namespace Proto
{
	inline static constexpr unsigned int SceneCompsData___c_TypeDefinitionIndex = 39987;

	class SceneCompsData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCompsData___c_TypeDefinitionIndex)->GetStaticField(0x20278, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATA___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
