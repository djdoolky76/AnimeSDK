#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEPLAYERDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E0600)
#define PROTO_SCENEPLAYERDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72E0620)
#define PROTO_SCENEPLAYERDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x72E0630)

namespace Proto
{
	inline static constexpr unsigned int ScenePlayerData___c_TypeDefinitionIndex = 36989;

	class ScenePlayerData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScenePlayerData___c_TypeDefinitionIndex)->GetStaticField(0x1D720, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
