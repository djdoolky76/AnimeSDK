#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D36620)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D36660)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D36670)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefNotify_Types_RemoveData___c_TypeDefinitionIndex = 38904;

	class WorldIncidentBriefNotify_Types_RemoveData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefNotify_Types_RemoveData___c_TypeDefinitionIndex)->GetStaticField(0x1F468, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
