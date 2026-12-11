#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65A2B50)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65A2B90)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x65A2BA0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterUnlockExternalLinkReq___c_TypeDefinitionIndex = 30414;

	class ActivityCenterUnlockExternalLinkReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterUnlockExternalLinkReq___c_TypeDefinitionIndex)->GetStaticField(0x15390, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
