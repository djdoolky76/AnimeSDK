#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERADDGMCONDITIONNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F1A180)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1A1C0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F1A1D0)

namespace Proto
{
	inline static constexpr unsigned int PlayerAddGmConditionNotify___c_TypeDefinitionIndex = 39733;

	class PlayerAddGmConditionNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerAddGmConditionNotify___c_TypeDefinitionIndex)->GetStaticField(0x1FF40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
