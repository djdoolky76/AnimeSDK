#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERDECIDEGATHERNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63F5440)
#define PROTO_PLAYERDECIDEGATHERNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63F5480)
#define PROTO_PLAYERDECIDEGATHERNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x63F5490)

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherNotify___c_TypeDefinitionIndex = 29492;

	class PlayerDecideGatherNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerDecideGatherNotify___c_TypeDefinitionIndex)->GetStaticField(0x13EC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
