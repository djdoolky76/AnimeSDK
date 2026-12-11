#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D7510)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63D7550)
#define PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x63D7560)

namespace Proto
{
	inline static constexpr unsigned int PlayerClearAllGmConditionNotify___c_TypeDefinitionIndex = 29422;

	class PlayerClearAllGmConditionNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerClearAllGmConditionNotify___c_TypeDefinitionIndex)->GetStaticField(0x13EB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLEARALLGMCONDITIONNOTIFY___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
