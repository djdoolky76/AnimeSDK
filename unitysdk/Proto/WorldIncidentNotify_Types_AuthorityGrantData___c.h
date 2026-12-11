#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D61310)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D61350)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6D61360)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_Types_AuthorityGrantData___c_TypeDefinitionIndex = 34530;

	class WorldIncidentNotify_Types_AuthorityGrantData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AuthorityGrantData___c_TypeDefinitionIndex)->GetStaticField(0x1AB98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
