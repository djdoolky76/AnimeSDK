#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDCOMMANDERCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D25D0)
#define PROTO_WORLDCOMMANDERCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64D25F0)
#define PROTO_WORLDCOMMANDERCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x64D2600)

namespace Proto
{
	inline static constexpr unsigned int WorldCommanderChangeNotify___c_TypeDefinitionIndex = 29872;

	class WorldCommanderChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldCommanderChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x14BF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCOMMANDERCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMMANDERCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCOMMANDERCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
