#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62EE5E0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62EE620)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x62EE630)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterTakeMailRewardRsp___c_TypeDefinitionIndex = 28856;

	class ActivityCenterTakeMailRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterTakeMailRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x124E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
