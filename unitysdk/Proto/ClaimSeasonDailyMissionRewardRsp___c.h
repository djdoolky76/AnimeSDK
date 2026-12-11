#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67806E0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6780720)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6780730)

namespace Proto
{
	inline static constexpr unsigned int ClaimSeasonDailyMissionRewardRsp___c_TypeDefinitionIndex = 31529;

	class ClaimSeasonDailyMissionRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClaimSeasonDailyMissionRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x16A68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
