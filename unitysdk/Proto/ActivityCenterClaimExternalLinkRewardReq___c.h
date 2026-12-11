#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82E3FB0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82E3FF0)
#define PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x82E4000)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimExternalLinkRewardReq___c_TypeDefinitionIndex = 28771;

	class ActivityCenterClaimExternalLinkRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimExternalLinkRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x21038, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMEXTERNALLINKREWARDREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
