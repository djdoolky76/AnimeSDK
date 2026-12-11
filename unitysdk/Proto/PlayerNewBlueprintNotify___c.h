#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERNEWBLUEPRINTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66134A0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66134C0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x66134D0)

namespace Proto
{
	inline static constexpr unsigned int PlayerNewBlueprintNotify___c_TypeDefinitionIndex = 30693;

	class PlayerNewBlueprintNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerNewBlueprintNotify___c_TypeDefinitionIndex)->GetStaticField(0x15B38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
