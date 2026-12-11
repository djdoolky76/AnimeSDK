#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D62E10)
#define PROTO_WORLDINCIDENTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D62E30)
#define PROTO_WORLDINCIDENTNOTIFY___C___CCTOR_B__55_0_OFFSET UNITYSDK_OFFSET(0x6D62E40)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify___c_TypeDefinitionIndex = 34540;

	class WorldIncidentNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify___c_TypeDefinitionIndex)->GetStaticField(0x1AB30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__55_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY___C___CCTOR_B__55_0_OFFSET))(this);
		}
	};
}
