#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E7F890)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E7F8D0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6E7F8E0)

namespace Proto
{
	inline static constexpr unsigned int EntityExpireNotify_Types_ActivityExpireReason___c_TypeDefinitionIndex = 34904;

	class EntityExpireNotify_Types_ActivityExpireReason___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityExpireNotify_Types_ActivityExpireReason___c_TypeDefinitionIndex)->GetStaticField(0x1B5F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
