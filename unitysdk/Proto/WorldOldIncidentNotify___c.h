#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDOLDINCIDENTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E78170)
#define PROTO_WORLDOLDINCIDENTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E781B0)
#define PROTO_WORLDOLDINCIDENTNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6E781C0)

namespace Proto
{
	inline static constexpr unsigned int WorldOldIncidentNotify___c_TypeDefinitionIndex = 34893;

	class WorldOldIncidentNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldOldIncidentNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B750, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
