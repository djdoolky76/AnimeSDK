#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D35C40)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D35C80)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D35C90)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefNotify_Types_SyncData___c_TypeDefinitionIndex = 38902;

	class WorldIncidentBriefNotify_Types_SyncData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefNotify_Types_SyncData___c_TypeDefinitionIndex)->GetStaticField(0x1F478, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
