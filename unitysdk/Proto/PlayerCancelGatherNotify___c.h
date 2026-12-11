#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERCANCELGATHERNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB5710)
#define PROTO_PLAYERCANCELGATHERNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DB5750)
#define PROTO_PLAYERCANCELGATHERNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6DB5760)

namespace Proto
{
	inline static constexpr unsigned int PlayerCancelGatherNotify___c_TypeDefinitionIndex = 26964;

	class PlayerCancelGatherNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerCancelGatherNotify___c_TypeDefinitionIndex)->GetStaticField(0x1AE70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
