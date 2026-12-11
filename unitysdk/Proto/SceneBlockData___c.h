#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBLOCKDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D38DD0)
#define PROTO_SCENEBLOCKDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D38DF0)
#define PROTO_SCENEBLOCKDATA___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x7D38E00)

namespace Proto
{
	inline static constexpr unsigned int SceneBlockData___c_TypeDefinitionIndex = 38912;

	class SceneBlockData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData___c_TypeDefinitionIndex)->GetStaticField(0x1F360, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
