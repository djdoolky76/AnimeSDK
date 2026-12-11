#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERSCENECHAT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x683BF40)
#define PROTO_PLAYERSCENECHAT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x683BF60)
#define PROTO_PLAYERSCENECHAT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x683BF70)

namespace Proto
{
	inline static constexpr unsigned int PlayerSceneChat___c_TypeDefinitionIndex = 31676;

	class PlayerSceneChat___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneChat___c_TypeDefinitionIndex)->GetStaticField(0x17768, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
