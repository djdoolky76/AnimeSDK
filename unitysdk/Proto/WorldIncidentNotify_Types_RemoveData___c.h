#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTNOTIFY_TYPES_REMOVEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D60610)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_REMOVEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D60650)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_REMOVEDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6D60660)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_Types_RemoveData___c_TypeDefinitionIndex = 34528;

	class WorldIncidentNotify_Types_RemoveData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_RemoveData___c_TypeDefinitionIndex)->GetStaticField(0x1ABA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_REMOVEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_REMOVEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_REMOVEDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
